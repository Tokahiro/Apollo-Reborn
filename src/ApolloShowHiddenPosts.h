#import <Foundation/Foundation.h>

NS_ASSUME_NONNULL_BEGIN

#ifdef __cplusplus
extern "C" {
#endif

// The lowercased subreddit name when `path` is one subreddit's post listing
// ("r/<name>" or "r/<name>/<sort>", with or without a leading "/" and ".json"),
// else nil. Home, Popular, All, Mod, Friends, Random, "a+b" lists,
// multireddits, search and comment pages all return nil.
NSString *_Nullable ApolloShowHiddenSubredditForListingPath(NSString *_Nullable path);

// Whether `subreddit`'s listings get show=all. NO for nil. Any thread. Defined
// in ApolloShowHiddenPostsHooks.xm.
BOOL ApolloShowHiddenPostsEnabledForSubreddit(NSString *_Nullable subreddit);

// A copy of `parameters` with show=all, so the listing keeps hidden posts.
NSDictionary *ApolloShowHiddenListingParameters(NSDictionary *_Nullable parameters);

// The Show Hidden Posts setting (UDKeyShowHiddenPostsInSubreddits). Any thread.
BOOL ApolloShowHiddenShowsInSubreddits(void);
void ApolloShowHiddenSetShowsInSubreddits(BOOL show);

#ifdef __cplusplus
}
#endif

NS_ASSUME_NONNULL_END
