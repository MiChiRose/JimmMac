#import <Foundation/Foundation.h>
@interface JMHistory : NSObject
@property(nonatomic, readonly) NSError *loadError;
- (id)initWithUIN:(NSString *)uin root:(NSURL *)root;
- (NSArray *)messagesForPeer:(NSString *)peer;
- (NSArray *)messagesForPeer:(NSString *)peer offset:(NSUInteger)offset limit:(NSUInteger)limit;
- (NSUInteger)countForPeer:(NSString *)peer;
- (NSDictionary *)latestTimestampsForPeers:(NSArray *)peers;
// Returns only newly committed rows in input order, or nil on failure.
- (NSArray *)appendMessages:(NSArray *)messages readingPeer:(NSString *)peer error:(NSError **)error;
- (NSDictionary *)lastMessageForPeer:(NSString *)peer;
- (NSDictionary *)messageWithID:(NSString *)identifier peer:(NSString *)peer;
- (NSUInteger)indexOfMessage:(NSString *)identifier peer:(NSString *)peer;
- (NSArray *)peers;
- (NSDictionary *)searchSnapshot;
+ (NSArray *)searchSnapshot:(NSDictionary *)snapshot query:(NSString *)query peer:(NSString *)peer limit:(NSUInteger)limit;
- (NSArray *)searchQuery:(NSString *)query peer:(NSString *)peer limit:(NSUInteger)limit;
- (NSArray *)searchQuery:(NSString *)query peer:(NSString *)peer from:(NSDate *)from until:(NSDate *)until bookmarked:(BOOL)bookmarked limit:(NSUInteger)limit;
- (BOOL)isBookmarkedID:(NSString *)identifier peer:(NSString *)peer;
- (BOOL)setBookmarked:(BOOL)value identifier:(NSString *)identifier peer:(NSString *)peer error:(NSError **)error;
- (NSDictionary *)firstMessageForPeer:(NSString *)peer from:(NSDate *)from until:(NSDate *)until;
- (NSUInteger)countMessagesForPeer:(NSString *)peer from:(NSDate *)from until:(NSDate *)until;
- (NSDictionary *)storageStatistics;
- (BOOL)deleteMessagesForPeer:(NSString *)peer from:(NSDate *)from until:(NSDate *)until error:(NSError **)error;
- (BOOL)deleteMessagesForPeer:(NSString *)peer from:(NSDate *)from until:(NSDate *)until backupURL:(NSURL *)url manifest:(NSDictionary *)manifest error:(NSError **)error;
- (BOOL)appendMessage:(NSDictionary *)message error:(NSError **)error;
- (BOOL)appendMessage:(NSDictionary *)message unread:(BOOL)unread error:(NSError **)error;
- (BOOL)appendMessage:(NSDictionary *)message unread:(BOOL)unread inserted:(BOOL *)inserted error:(NSError **)error;
- (NSDictionary *)unreadCounts;
- (NSString *)firstUnreadIDForPeer:(NSString *)peer;
- (BOOL)markReadPeer:(NSString *)peer error:(NSError **)error;
- (BOOL)setDelivery:(NSString *)state forID:(NSString *)identifier peer:(NSString *)peer error:(NSError **)error;
- (BOOL)confirmLocalID:(NSString *)identifier peer:(NSString *)peer message:(NSDictionary *)message error:(NSError **)error;
- (BOOL)exportPeer:(NSString *)peer name:(NSString *)name account:(NSString *)account html:(BOOL)html toURL:(NSURL *)url error:(NSError **)error;
- (BOOL)writeBackupToURL:(NSURL *)url manifest:(NSDictionary *)manifest error:(NSError **)error;
+ (NSDictionary *)backupManifestAtURL:(NSURL *)url error:(NSError **)error;
- (NSUInteger)mergeBackupAtURL:(NSURL *)url error:(NSError **)error;
@end
