#ifndef VOS_PROCESSOR_ANDROID_SECURITY_MAGISK_DETECTION_H_
#define VOS_PROCESSOR_ANDROID_SECURITY_MAGISK_DETECTION_H_

#ifdef __cplusplus
extern "C" {
#endif

__attribute__((visibility("hidden"))) void
run_magisk_detection_via_sepolicy_inspection();

#ifdef __cplusplus
}
#endif

#endif  // VOS_PROCESSOR_ANDROID_SECURITY_MAGISK_DETECTION_H_

