
/* WARNING: Unknown calling convention */
/* Name: main.getBIOSUUID
   Start: 004da2c0
   End: 004da3c0 */

void main_getBIOSUUID(void)

{
  exec_Cmd *extraout_RAX;
  undefined8 extraout_RAX_00;
  undefined8 extraout_RAX_01;
  int extraout_RAX_02;
  undefined8 extraout_RBX;
  undefined8 extraout_RBX_00;
  int extraout_RBX_01;
  int extraout_RBX_02;
  int extraout_RDI;
  int unaff_R14;
  char *local_38;
  undefined8 uStack_30;
  char *local_28;
  undefined8 uStack_20;
  char *local_18;
  undefined8 uStack_10;
  
                    /* /root/victims/ransom/daf/enc.go:249 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:249 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:251 */
  uStack_30 = 9;
  local_38 = "csproduct";
  uStack_20 = 3;
  local_28 = "get";
  uStack_10 = 4;
  local_18 = "uuid";
  os_exec_Command("wmic",4,&local_38,3,3);
                    /* /root/victims/ransom/daf/enc.go:252 */
  os_exec___Cmd__Output(extraout_RAX);
                    /* /root/victims/ransom/daf/enc.go:253 */
  if (extraout_RDI == 0) {
                    /* /root/victims/ransom/daf/enc.go:257 */
    runtime_slicebytetostring(0,extraout_RAX_00,extraout_RBX);
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/strings/strings.go#L361}
                        */
    strings_genSplit(extraout_RAX_01,extraout_RBX_00,"\n",1,0,0xffffffffffffffff);
                    /* /root/victims/ransom/daf/enc.go:258 */
    if (1 < extraout_RBX_01) {
                    /* /root/victims/ransom/daf/enc.go:259 */
      strings_TrimSpace(*(undefined8 *)(extraout_RAX_02 + 0x10),
                        *(undefined8 *)(extraout_RAX_02 + 0x18));
                    /* /root/victims/ransom/daf/enc.go:260 */
      if (extraout_RBX_02 != 0) {
                    /* /root/victims/ransom/daf/enc.go:261 */
        return;
      }
    }
                    /* /root/victims/ransom/daf/enc.go:264 */
    return;
  }
                    /* /root/victims/ransom/daf/enc.go:254 */
  return;
}

