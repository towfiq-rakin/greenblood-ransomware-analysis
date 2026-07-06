
/* WARNING: Unknown calling convention */
/* Name: main.(*EncryptionEngine).EncryptPath
   Start: 004db2a0
   End: 004db360 */

void main___EncryptionEngine__EncryptPath
               (main_EncryptionEngine *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *extraout_RAX;
  undefined8 *extraout_RAX_00;
  undefined8 *puVar1;
  undefined8 *extraout_R11;
  int unaff_R14;
  main_EncryptionEngine *pmStack0000000000000008;
  undefined8 uStack0000000000000010;
  undefined8 uStack0000000000000018;
  
  pmStack0000000000000008 = param_1;
  uStack0000000000000018 = param_3;
  uStack0000000000000010 = param_2;
                    /* /root/victims/ransom/daf/enc.go:446 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:446 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:452 */
                    /* /root/victims/ransom/daf/enc.go:447 */
  sync___WaitGroup__Add(&pmStack0000000000000008->wg,1);
                    /* /root/victims/ransom/daf/enc.go:448 */
  runtime_newobject(&DAT_00516760);
  *extraout_RAX = main___EncryptionEngine__EncryptPath_func1;
  puVar1 = extraout_RAX;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier2();
    *extraout_R11 = pmStack0000000000000008;
    extraout_R11[1] = uStack0000000000000010;
    puVar1 = extraout_RAX_00;
  }
  puVar1[1] = pmStack0000000000000008;
  puVar1[3] = uStack0000000000000018;
  puVar1[2] = uStack0000000000000010;
  runtime_newproc(puVar1);
                    /* /root/victims/ransom/daf/enc.go:452 */
  return;
}

