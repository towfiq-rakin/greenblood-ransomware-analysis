
/* WARNING: Unknown calling convention */
/* Name: main.getDesktopPath
   Start: 004dd660
   End: 004dd780 */

void main_getDesktopPath(void)

{
  windows_LazyDLL *extraout_RAX;
  windows_LazyProc *extraout_RAX_00;
  windows_LazyProc *extraout_RAX_01;
  windows_LazyProc *pwVar1;
  undefined8 extraout_RAX_02;
  int extraout_RAX_03;
  int extraout_RAX_04;
  int *extraout_R11;
  int unaff_R14;
  undefined8 in_XMM15_Qa;
  undefined8 in_XMM15_Qb;
  
                    /* /root/victims/ransom/daf/enc.go:911 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:911 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:913 */
                    /* {@url https://github.com/golang/sys/blob/v0.40.0/windows/dll_windows.go#L278}
                        */
  runtime_newobject(&datatype_Struct_windows_LazyDLL);
  (extraout_RAX->Name).__length = 0xb;
  (extraout_RAX->Name).__data = "shell32.dll";
                    /* /root/victims/ransom/daf/enc.go:914 */
                    /* {@url https://github.com/golang/sys/blob/v0.40.0/windows/dll_windows.go#L270}
                        */
  runtime_newobject(&datatype_Struct_windows_LazyProc);
  pwVar1 = extraout_RAX_00;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier1();
    *extraout_R11 = (int)extraout_RAX;
    pwVar1 = extraout_RAX_01;
  }
  pwVar1->l = extraout_RAX;
  (pwVar1->Name).__length = 0x10;
  (pwVar1->Name).__data = "SHGetFolderPathW";
                    /* /root/victims/ransom/daf/enc.go:916 */
  runtime_newobject(&datatype_Array__260_uint16);
                    /* /root/victims/ransom/daf/enc.go:922 */
                    /* /root/victims/ransom/daf/enc.go:917 */
  runtime_newobject(&datatype_Array__5_uintptr);
                    /* /root/victims/ransom/daf/enc.go:919 */
  *(undefined8 *)(extraout_RAX_03 + 8) = 0x10;
                    /* /root/victims/ransom/daf/enc.go:920 */
  *(undefined8 *)(extraout_RAX_03 + 0x10) = in_XMM15_Qa;
  *(undefined8 *)(extraout_RAX_03 + 0x18) = in_XMM15_Qb;
                    /* /root/victims/ransom/daf/enc.go:922 */
  *(undefined8 *)(extraout_RAX_03 + 0x20) = extraout_RAX_02;
                    /* /root/victims/ransom/daf/enc.go:917 */
  golang_org_x_sys_windows___LazyProc__Call(pwVar1,extraout_RAX_03,5,5);
                    /* /root/victims/ransom/daf/enc.go:925 */
  if (extraout_RAX_04 == 0) {
                    /* {@url https://github.com/golang/sys/blob/v0.40.0/windows/syscall_windows.go#L95}
                        */
    syscall_UTF16ToString(extraout_RAX_02,0x104,0x104);
                    /* /root/victims/ransom/daf/enc.go:929 */
    return;
  }
                    /* /root/victims/ransom/daf/enc.go:926 */
  fmt_Errorf("failed to get desktop path",0x1a,0,0,0);
  return;
}

