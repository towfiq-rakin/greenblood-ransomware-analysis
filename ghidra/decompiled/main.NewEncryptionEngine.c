
/* WARNING: Unknown calling convention */
/* Name: main.NewEncryptionEngine
   Start: 004da3c0
   End: 004da500 */

void main_NewEncryptionEngine(undefined8 param_1)

{
  undefined8 extraout_RAX;
  undefined8 extraout_RAX_00;
  undefined8 extraout_RAX_01;
  undefined8 *extraout_RAX_02;
  undefined8 *extraout_RAX_03;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *extraout_RAX_04;
  undefined8 *extraout_RAX_05;
  int iVar3;
  undefined8 *extraout_R11;
  int *extraout_R11_00;
  int unaff_R14;
  undefined8 uStack0000000000000008;
  
  uStack0000000000000008 = param_1;
                    /* /root/victims/ransom/daf/enc.go:287 */
  while (&stack0x00000000 <= *(undefined1 **)(unaff_R14 + 0x10)) {
                    /* /root/victims/ransom/daf/enc.go:287 */
    runtime_morestack_noctxt();
  }
                    /* /root/victims/ransom/daf/enc.go:296 */
                    /* /root/victims/ransom/daf/enc.go:290 */
  runtime_makechan(&datatype_Chan_chan_struct___,0x32);
                    /* /root/victims/ransom/daf/enc.go:291 */
  runtime_makechan(&datatype_Chan_chan_string,10000);
                    /* /root/victims/ransom/daf/enc.go:292 */
  runtime_makechan(&datatype_Chan_chan_struct___,0);
                    /* /root/victims/ransom/daf/enc.go:288 */
  runtime_newobject(&datatype_Struct_main_EncryptionEngine);
                    /* /root/victims/ransom/daf/enc.go:289 */
  puVar1 = extraout_RAX_02;
  if (runtime_writeBarrier._0_4_ != 0) {
    runtime_gcWriteBarrier4();
    *extraout_R11 = uStack0000000000000008;
                    /* /root/victims/ransom/daf/enc.go:290 */
    extraout_R11[1] = extraout_RAX;
                    /* /root/victims/ransom/daf/enc.go:291 */
    extraout_R11[2] = extraout_RAX_00;
                    /* /root/victims/ransom/daf/enc.go:292 */
    extraout_R11[3] = extraout_RAX_01;
    puVar1 = extraout_RAX_03;
  }
                    /* /root/victims/ransom/daf/enc.go:288 */
                    /* /root/victims/ransom/daf/enc.go:289 */
  *puVar1 = uStack0000000000000008;
                    /* /root/victims/ransom/daf/enc.go:290 */
  puVar1[1] = extraout_RAX;
                    /* /root/victims/ransom/daf/enc.go:291 */
  puVar1[0xd] = extraout_RAX_00;
                    /* /root/victims/ransom/daf/enc.go:292 */
  puVar1[0xe] = extraout_RAX_01;
                    /* /root/victims/ransom/daf/enc.go:296 */
                    /* /root/victims/ransom/daf/enc.go:296 */
  for (iVar3 = 0; iVar3 < 0x32; iVar3 = iVar3 + 1) {
                    /* /root/victims/ransom/daf/enc.go:297 */
    runtime_newobject(&DAT_0050fce0);
    *extraout_RAX_04 = main_NewEncryptionEngine_gowrap1;
    puVar2 = extraout_RAX_04;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier1();
      *extraout_R11_00 = (int)puVar1;
      puVar2 = extraout_RAX_05;
    }
                    /* /root/victims/ransom/daf/enc.go:297 */
    puVar2[1] = puVar1;
    runtime_newproc(puVar2);
                    /* /root/victims/ransom/daf/enc.go:296 */
                    /* /root/victims/ransom/daf/enc.go:300 */
  }
                    /* /root/victims/ransom/daf/enc.go:300 */
  return;
}

