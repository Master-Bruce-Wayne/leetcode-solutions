#define ll long long
#define ld long double
#define PB push_back
#define MP make_pair
#define EB emplace_back
#define ff first
#define ss second
#define all(x) x.begin(), x.end()
#define clr(x) memset(x, 0, sizeof(x))
#define setval(x, y) memset(x, y, sizeof(x))
#define sortall(x) sort(all(x))
#define revsortall(x) sort(x.rbegin(), x.rend())
#define lbnd        lower_bound
#define ubnd        upper_bound
#define remin(a, b) (a = min((a), (b)))
#define remax(a, b) (a = max((a), (b)))
#define sz(x) (ll)(x).size()
#define PI 3.1415926535897932384626
#define INF 1e18
#define endl '\n'
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
 
typedef pair<int, int> pii;
typedef pair<ll, ll> pl;
typedef vector<int> vi;
typedef vector<ll> vl;
typedef vector<pii> vpii;
typedef vector<pl> vpl;
typedef vector<vi> vvi;
typedef vector<vl> vvl;

class Solution {
public:
    map<char, ll> mpp;

    ll getId(char ch) {
        if(ch >= '0' && ch <= '9') return 52 + (ch - '0');
        if(ch >= 'A' && ch <= 'Z') return 26 + (ch - 'A');
        return ch - 'a';
    }

    bool check(char a, char b) {
        return (a == b || (mpp[a] & (1LL << getId(b))));
    }

    bool solve(string &txt, string &pat) {
        ll n = txt.length(), m = pat.length();

        for(ll i = 0; i + m <= n; i++) {
            ll j = 0;

            while(j < m && check(pat[j], txt[i+j])) {
                j++;
            }

            if(j == m) return true;
        }

        return false;
    }

    bool matchReplacement(string s, string sub, 
                          vector<vector<char>>& mappings) {
        mpp.clear();

        for(auto &it : mappings) {
            mpp[it[0]] |= (1LL << getId(it[1]));
        }

        return solve(s, sub);
    }
};