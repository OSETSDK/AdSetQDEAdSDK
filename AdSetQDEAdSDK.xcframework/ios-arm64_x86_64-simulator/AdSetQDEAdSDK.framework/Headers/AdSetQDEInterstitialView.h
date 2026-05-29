//
//  AdSetQDEInterstitialView.h
//  AdSetQDEAdSDK
//
//  Created by lurich on 2021/10/12.
//

#import <UIKit/UIKit.h>
#import <AdSetQDEAdSDK/AdSetQDESkipAdButton.h>

@class AdSetQDEFeedAdData,AdSetQDEAdSourcesModel;

NS_ASSUME_NONNULL_BEGIN

@interface AdSetQDEInterstitialView : UIView

@property (nonatomic, copy) NSString *html;

@property (nonatomic, copy) void(^clickBlock)(NSString *url);

@property (nonatomic) CGRect adFrame;

@property (nonatomic, strong) UIImageView *imageView;

@property (nonatomic, weak, nullable) AdSetQDEAdSourcesModel *adModel;

@property (nonatomic, assign) double currentTime;

@property (nonatomic, strong) UIImageView *backImageView;

@property (nonatomic, strong) UIView *buttonView;

@property (nonatomic, strong, nullable) AdSetQDEFeedAdData *model;

@property (nonatomic, assign) CGFloat topY;

@property (nonatomic, assign) NSInteger hotspot_type;

-(void)startGCDTimer;

@property (nonatomic, copy) void(^cloaseBlock)(void);

@property (nonatomic, strong) AdSetQDESkipAdButton *timeBtn;

@property (nonatomic, strong) UIImageView *topImgView;

@property (nonatomic, assign) NSInteger agreement;

-(void) destoryYaoYiYaoView;

@end

NS_ASSUME_NONNULL_END
