//**************** JAI SHRI RAM ***********************
//***************  Sandip Kushwaha ********************
/*
_______________#########_______________________
______________############_____________________
______________#############____________________
_____________##__###########___________________
____________###__######_#####__________________
____________###_#######___####_________________
___________###__##########_####________________
__________####__###########_####_______________
________#####___###########__#####_____________
_______######___###_########___#####___________
_______#####___###___########___######_________
______######___###__###########___######_______
_____######___####_##############__######______
____#######__#####################_#######_____
____#######__##############################____
___#######__######_#################_#######___
___#######__######_######_#########___######___
___#######____##__######___######_____######___
___#######________######____#####_____#####____
____######________#####_____#####_____####_____
_____#####________####______#####_____###______
______#####______;###________###______#________
________##_______####________####______________
*/

#include <bits/stdc++.h>
using namespace std;
#define int long long

typedef long long ll;
typedef vector<int> vi;
typedef vector<string> vs;
typedef vector<vector<int>> vii;
typedef vector<char> vc;
typedef vector<vector<char>> vcc;
typedef vector<ll> vll;
typedef pair<int, int> pi;
typedef pair<char, int> pc;
typedef vector<pair<int, int>> vpi;
typedef vector<pair<char, int>> vpc;
typedef priority_queue<pi , vpi , greater<pi>> min_headP;
typedef priority_queue<pi> max_headP;
typedef priority_queue<int> max_heap;
typedef priority_queue<int , vi , greater<int>> min_heap;
#define F first
#define S second
#define pb push_back
#define MP make_pair
#define UB upper_bound
#define LB lower_bound

#define FOR(i, a, n) for (int i = a; i < (n); i++)
#define trav(it, arr) for (auto &it : arr)
#define rFOR(i, a, n) for (int i = n - 1; i >= a; i--)

#define all(x) x.begin(), x.end()

#define sort(x) sort(x.begin(), x.end())
// #define sortd(x) sort(x.begin() , x.end() , greater<int>())
#define eb emplace_back
#define sb(n) __builtin_popcountll(n)
#define sum(a) accumulate(a.begin(), a.end(), (ll)0)

#define haa cout << "YES" << endl;
#define naa cout << "NO" << endl;
#define ha cout << "Yes" << endl;
#define na cout << "No" << endl;
#define ct cout << cnt << endl;
#define mod 1000000007
// const int mod = 1e9 + 7;
#define cn continue;
#define re return;

#define UM unordered_map
#define US unordered_set
#define MM multimap
#define MS multiset

//! *************************FIND LCM*******************
int lcm(int a, int b) {
    return (a*b)/__gcd(a, b);
}



//! **************************CHECK PRIME NO.****************//

bool isPrime(int n)
{
    if (n <= 1)
        return 0;
    if (n == 2 || n == 3)
        return 1;
    if (n % 2 == 0 || n % 3 == 0)
        return 0;

    for (int i = 5; i * i <= n; i += 6)
    {
        if (n % i == 0 || n % (i + 2) == 0)
            return 0;
    }

    return 1;
}

//! **************************Sieve Of Eratosthenes(2 to n all Prime No)*****************************************
void sieveOfEratosthenes(int n){
    vi prime(n + 1 , 1);

    for(int p = 2; p * p <= n; p++){
        if(prime[p]){
            for(int i = p * p; i <= n; i += p){
                prime[i] = 0;
            }
        }
    }

    FOR(p , 2 , n + 1){
        if(prime[p]) cout<<p<<" ";
    }
}


//! **************************************Find nCr***********************************************
int nCr(int n, int r){
    n++;
    int ans = 1;
    FOR(i , 1 , r + 1){
        ans = ans*(n - i);
        ans = ans/i;
    }
    return ans;
}

//! *****************************************BINARY SEARCH******************************************//


//****************CHECK FUNTION*******************************
// int check(int mid , int f , int d , vi& arr){
//     if(arr[mid] - f <= d) return 1;
//     return 0;
// }

//! ************************************BS main part******************************
// int BS(int i , int d , vi& arr){
//     int n = arr.size() , f = arr[i];
//     int l = i;
//     int h = n-1;
//     int res = 0;//default

//     while(l <= h){
//         int mid = l + (h - l)/2;
//         if(check(mid , f , d , arr)){
//             res = mid;
//             l = mid + 1;
//         }
//         else h = mid - 1;
//     }
//     return res;
// }


//! ******************************Logic*********************
bool isValid(int r , int c , int n , int m){
    return r >= 0 && c >= 0 && r < n && c < m;
}

void dfs(int r , int c , vii& vis , vcc& arr , int cnt, max_heap& pq){
    vis[r][c] = 1;
    if(arr[r][c] == 'B'){
        // cout<<cnt<<" ";
        pq.push(-cnt); 
        return;
    }
    cnt++;
    // cout<<cnt<<" , ";
    int n = arr.size() , m = arr[0].size();
    int dr[] = {-1 , 0 , +1 , 0};
    int dc[] = {0 , +1 , 0 , -1};

    FOR(i , 0 , 4){
        int nr = r + dr[i];
        int nc = c + dc[i];

        if(isValid(nr , nc , n , m) && !vis[nr][nc] && (arr[nr][nc] == '.' || arr[nr][nc] == 'B')){
            dfs(nr , nc , vis , arr , cnt , pq);
            cnt--;
        }
    }

    // vis[r][c] = 0;
    
}

void solve() {
    int n , m; cin>>n>>m;
    vcc arr(n , vc(m));
    FOR(i , 0 , n){
        FOR(j , 0 , m){ cin>>arr[i][j];
        // if(arr[i][j] == 'B') cout<<i<<" "<<j<<"   ";
        }
    }

    // int cnt = 1e9;
    vii vis(n , vi(m , 0));
    max_heap pq;
    FOR(i , 0 , n){
        FOR(j , 0 , m){
            if(!vis[i][j] && arr[i][j] == 'A'){
                // cout<<i<<" "<<j<<"   ";
                dfs(i , j , vis , arr , 0 , pq);
            }
        }
    }
    if(!pq.size()){
        naa;
        re;
    }

    haa;
    cout<<abs(pq.top())<<endl;
}


//! *****************************main function**************************

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // int t;
    // cin >> t;
    // while (t--)
    // {
        // solve();
    // }
    int a, b; cin>>a>>b;
    cout<<lcm(a, b)<<endl;
    return 0;

}




