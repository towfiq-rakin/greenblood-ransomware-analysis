
/* WARNING: Unknown calling convention */
/* Name: main.isAdmin
   Start: 004dc720
   End: 004dc860 */

void main_isAdmin(void)

{
  char extraout_AL;
  int extraout_RAX;
  int extraout_RBX;
  int unaff_R14;
  code *local_20;
  undefined8 local_18;
  code **local_10;
  
                    /* /root/victims/ransom/daf/enc.go:732 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:732 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:733 */
                    /* /root/victims/ransom/daf/enc.go:734 */
  golang_org_x_sys_windows_AllocateAndInitializeSid
            (&golang_org_x_sys_windows_SECURITY_NT_AUTHORITY,2,0x20,0x220,0,0,0);
                    /* /root/victims/ransom/daf/enc.go:742 */
  if (extraout_RAX != 0) {
                    /* /root/victims/ransom/daf/enc.go:743 */
    return;
  }
                    /* /root/victims/ransom/daf/enc.go:745 */
  local_20 = main_isAdmin_deferwrap1;
  local_18 = 0;
  local_10 = &local_20;
                    /* /root/victims/ransom/daf/enc.go:748 */
  golang_org_x_sys_windows_Token_IsMember(0,0);
                    /* /root/victims/ransom/daf/enc.go:749 */
  if (extraout_RBX != 0) {
                    /* /root/victims/ransom/daf/enc.go:750 */
    (**local_10)();
    return;
  }
                    /* /root/victims/ransom/daf/enc.go:748 */
                    /* /root/victims/ransom/daf/enc.go:753 */
  if (extraout_AL == '\0') {
    golang_org_x_sys_windows_Token_IsElevated(0);
  }
  (**local_10)();
  return;
}

