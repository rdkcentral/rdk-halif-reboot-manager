#ifndef _AMLOGIC_REBOOT_REASON_H_
#define _AMLOGIC_REBOOT_REASON_H_

#ifdef __cplusplus
extern "C" {
#endif

#define REBOOT_REASON_LEN 64
#define REBOOT_OTHER_REASON_LEN 128

typedef struct
{
    char rebootInitiatedBy[REBOOT_REASON_LEN];
    char resetReason[REBOOT_REASON_LEN];
    char customReason[REBOOT_REASON_LEN];
    char otherReason[REBOOT_OTHER_REASON_LEN];
} reboot_reason_info_t;

/**
 * @brief Fetch reboot reason from SoC
 *
 * @param info Output structure
 * @return 0 on success, -1 on failure
 */
int vendor_get_reboot_reason(reboot_reason_info_t *info);

#ifdef __cplusplus
}
#endif

#endif
