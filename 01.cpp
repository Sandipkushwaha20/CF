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

//*************************FIND LCM*******************
int lcm(int a, int b) {
    return (a*b)/__gcd(a, b);
}



//**************************CHECK PRIME NO.****************//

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


//**************************************Find nCr***********************************************
int nCr(int n, int r){
    n++;
    int ans = 1;
    FOR(i , 1 , r + 1){
        ans = ans*(n - i);
        ans = ans/i;
    }
    return ans;
}

//*****************************************BINARY SEARCH******************************************//


//****************CHECK FUNTION*******************************
// int check(int mid , int f , int d , vi& arr){
//     if(arr[mid] - f <= d) return 1;
//     return 0;
// }

//************************************BS main part******************************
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

void solve() {
    int a , b , c , d; cin>>a>>b>>c>>d;
    if(a == b && b == c && c == d){
        cout<<0<<endl;
        re;
    }

    

    vi arr = {a , b};
    vi nums = {c , d};
    sort(arr); sort(nums);
    if(arr[0] > nums[1]){
        cout<<4<<endl;
        re;
    }

    if(arr[1] < nums[0]){
        cout<<0<<endl;
        re;
    }

    if(arr[0] > nums[0] && arr[0] < nums[1] && arr[1] > nums[1]){
        cout<<2<<endl;
        re;
    }

}

int main(){
    int t; cin>>t;
    while(t--){
        solve();
    }
}