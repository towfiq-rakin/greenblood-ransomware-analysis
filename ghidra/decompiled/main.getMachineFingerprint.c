
/* WARNING: Unknown calling convention */
/* Name: main.getMachineFingerprint
   Start: 004d97e0
   End: 004da260 */

void main_getMachineFingerprint(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  int extraout_RAX;
  int *extraout_RAX_00;
  int *extraout_RAX_01;
  undefined8 *extraout_RAX_02;
  undefined8 extraout_RAX_03;
  undefined8 uVar4;
  int extraout_RAX_04;
  int extraout_RAX_05;
  int *extraout_RAX_06;
  int extraout_RAX_07;
  undefined8 *extraout_RAX_08;
  undefined8 extraout_RAX_09;
  undefined8 extraout_RAX_10;
  int *extraout_RAX_11;
  undefined8 extraout_RAX_12;
  undefined8 extraout_RAX_13;
  int *extraout_RAX_14;
  undefined8 extraout_RAX_15;
  uint extraout_RAX_16;
  int extraout_RAX_17;
  int *extraout_RAX_18;
  int extraout_RAX_19;
  int extraout_RAX_20;
  undefined8 *puVar5;
  int extraout_RAX_21;
  int extraout_RAX_22;
  int extraout_RAX_23;
  int extraout_RAX_24;
  undefined8 extraout_RAX_25;
  int *extraout_RAX_26;
  undefined8 extraout_RAX_27;
  int extraout_RCX;
  uint extraout_RCX_00;
  uint extraout_RCX_01;
  uint extraout_RCX_02;
  uint extraout_RCX_03;
  uint extraout_RCX_04;
  uint extraout_RCX_05;
  uint extraout_RCX_06;
  uint extraout_RCX_07;
  uint extraout_RCX_08;
  uint extraout_RCX_09;
  uint extraout_RCX_10;
  int iVar6;
  uint extraout_RCX_11;
  uint extraout_RCX_12;
  uint extraout_RCX_13;
  uint extraout_RCX_14;
  uint extraout_RCX_15;
  int *piVar7;
  uint uVar8;
  int extraout_RBX;
  int extraout_RBX_00;
  int iVar9;
  int extraout_RBX_01;
  uint extraout_RBX_02;
  uint extraout_RBX_03;
  uint uVar10;
  int extraout_RBX_04;
  int extraout_RBX_05;
  int extraout_RBX_06;
  uint extraout_RBX_07;
  int extraout_RBX_08;
  uint extraout_RBX_09;
  int extraout_RBX_10;
  int extraout_RBX_11;
  int extraout_RBX_12;
  int iVar11;
  uint extraout_RBX_13;
  uint uVar12;
  uint extraout_RBX_14;
  uint extraout_RBX_15;
  uint extraout_RBX_16;
  int extraout_RBX_17;
  uint extraout_RBX_18;
  int *extraout_RSI;
  int *extraout_RSI_00;
  int *extraout_RSI_01;
  int *extraout_RSI_02;
  int extraout_RDI;
  int iVar13;
  int extraout_RDI_00;
  int extraout_RDI_01;
  int extraout_RDI_02;
  int extraout_RDI_03;
  int extraout_R8;
  int extraout_R8_00;
  int *extraout_R11;
  int *extraout_R11_00;
  undefined8 *extraout_R11_01;
  undefined8 *extraout_R11_02;
  int *extraout_R11_03;
  undefined8 *extraout_R11_04;
  int unaff_R14;
  code **in_XMM15_Qa;
  undefined8 in_stack_fffffffffffffe50;
  undefined8 in_stack_fffffffffffffe58;
  dword local_16c;
  int local_168;
  int local_160;
  int local_158;
  uint local_150;
  uint local_148;
  int local_140;
  int local_138;
  int local_130;
  int local_128;
  uint local_120;
  int local_118;
  code *local_110 [2];
  uint local_100;
  uint local_f8;
  int local_f0;
  undefined8 local_d8;
  undefined8 local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  int local_90;
  int iStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int *local_70;
  undefined8 local_68;
  undefined8 local_60;
  runtime__type *local_58 [2];
  runtime__type *local_48 [2];
  runtime__type *local_38;
  int *local_28;
  int local_20;
  undefined8 *local_18;
  code **local_10;
  
                    /* /root/victims/ransom/daf/enc.go:173 */
  while (&local_130 <= *(int **)(unaff_R14 + 0x10)) {
    runtime_morestack_noctxt();
  }
  local_10 = in_XMM15_Qa;
                    /* /root/victims/ransom/daf/enc.go:177 */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/os/sys.go#L9} */
  os_hostname();
                    /* /root/victims/ransom/daf/enc.go:178 */
  if (extraout_RCX == 0) {
    local_158 = extraout_RBX;
    local_b8 = extraout_RAX;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/os/sys.go#L9} */
                    /* /root/victims/ransom/daf/enc.go:179 */
    runtime_growslice(0,1,0,1,&datatype_String_string);
    extraout_RAX_00[1] = local_158;
    local_70 = extraout_RAX_00;
    local_148 = extraout_RCX_00;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier2();
      *extraout_R11 = local_b8;
      extraout_R11[1] = *extraout_RAX_01;
      local_70 = extraout_RAX_01;
      local_148 = extraout_RCX_01;
    }
    *local_70 = local_b8;
                    /* /root/victims/ransom/daf/enc.go:226 */
    local_150 = 1;
  }
  else {
    local_148 = 0;
    local_150 = 0;
    local_70 = (int *)0x0;
  }
                    /* /root/victims/ransom/daf/enc.go:183 */
  main_getLogicalDrives();
  puVar5 = extraout_RAX_02;
  iVar9 = extraout_RBX_00;
                    /* /root/victims/ransom/daf/enc.go:226 */
                    /* /root/victims/ransom/daf/enc.go:184 */
                    /* /root/victims/ransom/daf/enc.go:184 */
  while (0 < iVar9) {
    local_68 = *puVar5;
    local_128 = puVar5[1];
    local_f0 = iVar9;
    local_18 = puVar5;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/syscall/syscall_windows.go#L115}
                        */
    syscall_UTF16FromString(local_68,local_128);
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/syscall/syscall_windows.go#L116}
                        */
    if (extraout_RDI == 0) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/syscall/syscall_windows.go#L119}
                        */
      uVar4 = extraout_RAX_03;
      if (extraout_RBX_01 == 0) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/syscall/syscall_windows.go#L119}
                        */
                    /* WARNING: Subroutine does not return */
        runtime_panicIndex(in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
      }
    }
    else {
      uVar4 = 0;
                    /* /root/victims/ransom/daf/enc.go:185 */
    }
                    /* /root/victims/ransom/daf/enc.go:186 */
    local_16c = 0;
                    /* /root/victims/ransom/daf/enc.go:187 */
    golang_org_x_sys_windows_GetVolumeInformation(uVar4,0,0,&local_16c,0,0,0,0);
                    /* /root/victims/ransom/daf/enc.go:197 */
    if ((extraout_RAX_04 == 0) && (local_16c != 0)) {
                    /* /root/victims/ransom/daf/enc.go:198 */
      if (local_128 == 0) {
                    /* /root/victims/ransom/daf/enc.go:198 */
                    /* WARNING: Subroutine does not return */
        runtime_panicSliceAlen(in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
      }
      local_f8 = local_150 + 1;
      runtime_convTstring(local_68,1);
      local_48[0] = &datatype_String_string;
      runtime_convT32((uint)local_16c);
      local_38 = &datatype_Uint32_uint32;
      fmt_Sprintf("%s-%d",5,local_48,2,2);
      iVar9 = extraout_RAX_05;
      uVar12 = local_148;
      uVar8 = local_f8;
      uVar10 = extraout_RBX_02;
      piVar7 = local_70;
      if (local_148 < local_f8) {
        uVar12 = extraout_RBX_02;
        local_20 = extraout_RAX_05;
        runtime_growslice(local_70,local_f8,local_148,1,&datatype_String_string);
        local_f8 = uVar12;
        iVar9 = local_20;
        uVar12 = extraout_RCX_02;
        uVar8 = extraout_RBX_03;
        uVar10 = local_f8;
        piVar7 = extraout_RAX_06;
      }
      iVar13 = (uVar8 - 1) * 0x10;
      piVar7[(uVar8 - 1) * 2 + 1] = uVar10;
      if (runtime_writeBarrier._0_4_ != 0) {
        runtime_gcWriteBarrier2();
        *extraout_R11_00 = extraout_RAX_07;
        extraout_R11_00[1] = *(int *)((int)extraout_RSI + extraout_RDI_00);
        iVar9 = extraout_RAX_07;
        uVar12 = extraout_RCX_03;
        piVar7 = extraout_RSI;
        iVar13 = extraout_RDI_00;
      }
      *(int *)((int)piVar7 + iVar13) = iVar9;
      local_148 = uVar12;
      local_150 = uVar8;
      local_70 = piVar7;
    }
    puVar5 = local_18 + 2;
    iVar9 = local_f0 + -1;
                    /* /root/victims/ransom/daf/enc.go:226 */
  }
                    /* /root/victims/ransom/daf/enc.go:203 */
  net_Interfaces();
                    /* /root/victims/ransom/daf/enc.go:204 */
  puVar5 = extraout_RAX_08;
  iVar9 = extraout_RBX_04;
  if (extraout_RDI_01 == 0) {
    for (; 0 < iVar9; iVar9 = iVar9 + -1) {
      local_b0 = *puVar5;
      uStack_a8 = puVar5[1];
      local_a0 = puVar5[2];
      uStack_98 = puVar5[3];
      local_90 = puVar5[4];
      iStack_88 = puVar5[5];
      local_80 = puVar5[6];
      uStack_78 = puVar5[7];
                    /* /root/victims/ransom/daf/enc.go:206 */
      if ((local_90 != 0) && (iStack_88 != 0)) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L16} */
        local_120 = iStack_88 * 3 - 1;
        local_f0 = iStack_88;
        local_20 = local_90;
        runtime_makeslice(&datatype_Uint8_uint8,0,local_120);
        uVar12 = 0;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
        iVar6 = 0;
        iVar9 = extraout_RAX_21;
        iVar13 = local_f0;
        iVar11 = local_20;
        uVar8 = local_120;
        while (iVar6 < iVar13) {
          bVar1 = *(byte *)(iVar6 + iVar11);
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L18} */
          local_138 = iVar6;
          if (0 < iVar6) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L19} */
            uVar12 = uVar12 + 1;
            if (uVar8 < uVar12) {
              runtime_growslice(iVar9,uVar12,uVar8,1,&datatype_Uint8_uint8);
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L21} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L19} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
              iVar9 = extraout_RAX_22;
              iVar13 = local_f0;
              uVar12 = extraout_RBX_14;
              iVar11 = local_20;
              uVar8 = extraout_RCX_11;
            }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L19} */
            *(undefined1 *)((uVar12 - 1) + iVar9) = 0x3a;
          }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L21} */
          uVar12 = uVar12 + 1;
          uVar2 = (&DAT_0052e1bb)[bVar1 >> 4];
          if (uVar8 < uVar12) {
            runtime_growslice(iVar9,uVar12,uVar8,1,&datatype_Uint8_uint8);
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L21} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L22} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L21} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
            iVar9 = extraout_RAX_23;
            iVar13 = local_f0;
            uVar12 = extraout_RBX_15;
            iVar11 = local_20;
            uVar8 = extraout_RCX_12;
          }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L21} */
          *(undefined1 *)((uVar12 - 1) + iVar9) = uVar2;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L22} */
          uVar12 = uVar12 + 1;
          uVar2 = (&DAT_0052e1bb)[bVar1 & 0xf];
          if (uVar8 < uVar12) {
            runtime_growslice(iVar9,uVar12,uVar8,1,&datatype_Uint8_uint8);
            iVar9 = extraout_RAX_24;
            iVar13 = local_f0;
            uVar12 = extraout_RBX_16;
            iVar11 = local_20;
            uVar8 = extraout_RCX_13;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L22} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L22} */
          }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L22} */
          *(undefined1 *)((uVar12 - 1) + iVar9) = uVar2;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L17} */
          iVar6 = local_138 + 1;
        }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L24} */
        runtime_slicebytetostring(0,iVar9,uVar12);
                    /* /root/victims/ransom/daf/enc.go:207 */
        uVar8 = local_150 + 1;
        local_d8 = extraout_RAX_25;
        uVar12 = local_148;
        local_168 = extraout_RBX_17;
        piVar7 = local_70;
        if (local_148 < uVar8) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/net/mac.go#L24} */
                    /* /root/victims/ransom/daf/enc.go:207 */
          runtime_growslice(local_70,uVar8,local_148,1,&datatype_String_string);
          uVar12 = extraout_RCX_14;
          uVar8 = extraout_RBX_18;
          piVar7 = extraout_RAX_26;
        }
        iVar9 = (uVar8 - 1) * 0x10;
        piVar7[(uVar8 - 1) * 2 + 1] = local_168;
        if (runtime_writeBarrier._0_4_ != 0) {
          runtime_gcWriteBarrier2();
          *extraout_R11_04 = extraout_RAX_27;
          extraout_R11_04[1] = *(undefined8 *)((int)extraout_RSI_02 + extraout_R8_00);
          local_d8 = extraout_RAX_27;
          uVar12 = extraout_RCX_15;
          piVar7 = extraout_RSI_02;
          iVar9 = extraout_R8_00;
        }
        local_70 = piVar7;
        local_148 = uVar12;
        *(undefined8 *)((int)local_70 + iVar9) = local_d8;
        local_150 = uVar8;
                    /* /root/victims/ransom/daf/enc.go:226 */
                    /* /root/victims/ransom/daf/enc.go:208 */
        break;
      }
                    /* /root/victims/ransom/daf/enc.go:205 */
      puVar5 = puVar5 + 8;
    }
  }
                    /* /root/victims/ransom/daf/enc.go:214 */
  golang_org_x_sys_windows_registry_OpenKey
            (0x80000002,"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",0x2c,1);
                    /* /root/victims/ransom/daf/enc.go:217 */
  if (extraout_RBX_05 == 0) {
                    /* /root/victims/ransom/daf/enc.go:218 */
    local_110[0] = main_getMachineFingerprint_deferwrap1;
    local_10 = local_110;
                    /* /root/victims/ransom/daf/enc.go:219 */
    golang_org_x_sys_windows_registry_Key_GetStringValue(extraout_RAX_09,"ProductId",9);
    if (extraout_RDI_02 == 0) {
                    /* /root/victims/ransom/daf/enc.go:220 */
      uVar8 = local_150 + 1;
      local_c0 = extraout_RAX_10;
      uVar12 = local_148;
      local_160 = extraout_RBX_06;
      piVar7 = local_70;
      if (local_148 < uVar8) {
                    /* /root/victims/ransom/daf/enc.go:219 */
                    /* /root/victims/ransom/daf/enc.go:220 */
        runtime_growslice(local_70,uVar8,local_148,1,&datatype_String_string);
        uVar12 = extraout_RCX_04;
        uVar8 = extraout_RBX_07;
        piVar7 = extraout_RAX_11;
      }
      iVar9 = (uVar8 - 1) * 0x10;
      piVar7[(uVar8 - 1) * 2 + 1] = local_160;
      if (runtime_writeBarrier._0_4_ != 0) {
        runtime_gcWriteBarrier2();
        *extraout_R11_01 = extraout_RAX_12;
        extraout_R11_01[1] = *(undefined8 *)((int)extraout_RSI_00 + extraout_RDI_03);
        local_c0 = extraout_RAX_12;
        uVar12 = extraout_RCX_05;
        piVar7 = extraout_RSI_00;
        iVar9 = extraout_RDI_03;
      }
      *(undefined8 *)((int)piVar7 + iVar9) = local_c0;
      local_148 = uVar12;
      local_150 = uVar8;
      local_70 = piVar7;
    }
                    /* /root/victims/ransom/daf/enc.go:226 */
    bVar3 = true;
  }
  else {
                    /* /root/victims/ransom/daf/enc.go:226 */
    bVar3 = false;
                    /* /root/victims/ransom/daf/enc.go:217 */
  }
                    /* /root/victims/ransom/daf/enc.go:237 */
                    /* /root/victims/ransom/daf/enc.go:225 */
  main_getBIOSUUID();
  uVar12 = local_148;
  uVar8 = local_150;
  piVar7 = local_70;
  if (extraout_RBX_08 != 0) {
                    /* /root/victims/ransom/daf/enc.go:226 */
    uVar8 = local_150 + 1;
    local_60 = extraout_RAX_13;
    local_118 = extraout_RBX_08;
    if (local_148 < uVar8) {
                    /* /root/victims/ransom/daf/enc.go:225 */
                    /* /root/victims/ransom/daf/enc.go:226 */
      runtime_growslice(local_70,uVar8,local_148,1,&datatype_String_string);
      uVar12 = extraout_RCX_06;
      uVar8 = extraout_RBX_09;
      piVar7 = extraout_RAX_14;
    }
    iVar9 = (uVar8 - 1) * 0x10;
    piVar7[(uVar8 - 1) * 2 + 1] = local_118;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier2();
      *extraout_R11_02 = extraout_RAX_15;
      extraout_R11_02[1] = *(undefined8 *)((int)extraout_RSI_01 + extraout_R8);
      local_60 = extraout_RAX_15;
      uVar12 = extraout_RCX_07;
      piVar7 = extraout_RSI_01;
      iVar9 = extraout_R8;
    }
    *(undefined8 *)((int)piVar7 + iVar9) = local_60;
  }
  if (uVar8 == 0) {
    local_100 = uVar12;
    local_28 = piVar7;
                    /* /root/victims/ransom/daf/enc.go:231 */
    time_Now();
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L182} */
    iVar9 = extraout_RBX_10;
    if ((int)extraout_RAX_16 < 0) {
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L183} */
      iVar9 = ((extraout_RAX_16 & 0x7fffffffffffffff) >> 0x1e) + 0xdd7b17f80;
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L189} */
    }
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L1454} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L177} */
                    /* {@url https://github.com/golang/go/blob/go1.24.2/src/time/time.go#L1454} */
                    /* /root/victims/ransom/daf/enc.go:231 */
    runtime_convT64((int)(sdword)((dword)extraout_RAX_16 & 0x3fffffff) + iVar9 * 1000000000 +
                    -0x5e4dfc14c2e60000);
    local_58[0] = &datatype_Int64_int64;
    fmt_Sprintf("%d",2,local_58,1,1);
    iVar9 = extraout_RAX_17;
    uVar12 = local_100;
    piVar7 = local_28;
    iVar13 = extraout_RBX_11;
    if (local_100 == 0) {
      local_f0 = extraout_RBX_11;
      local_20 = extraout_RAX_17;
      runtime_growslice(local_28,1,0,1,&datatype_String_string);
      iVar9 = local_20;
      uVar12 = extraout_RCX_08;
      piVar7 = extraout_RAX_18;
      iVar13 = local_f0;
    }
    piVar7[1] = iVar13;
    if (runtime_writeBarrier._0_4_ != 0) {
      runtime_gcWriteBarrier2();
      *extraout_R11_03 = extraout_RAX_19;
      extraout_R11_03[1] = *piVar7;
      iVar9 = extraout_RAX_19;
      uVar12 = extraout_RCX_09;
    }
    *piVar7 = iVar9;
                    /* /root/victims/ransom/daf/enc.go:235 */
    uVar8 = 1;
  }
  strings_Join(piVar7,uVar8,uVar12,"||",2);
  uVar8 = 0;
  iVar13 = 0;
  uVar12 = 0;
  iVar11 = extraout_RBX_12;
  local_130 = extraout_RBX_12;
                    /* /root/victims/ransom/daf/enc.go:236 */
                    /* /root/victims/ransom/daf/enc.go:243 */
                    /* /root/victims/ransom/daf/enc.go:243 */
  for (iVar9 = 0; iVar9 < 0x20; iVar9 = iVar9 + 1) {
                    /* /root/victims/ransom/daf/enc.go:244 */
    uVar12 = uVar12 + 1;
    iVar6 = iVar9 + iVar11;
    if (uVar8 < uVar12) {
      local_140 = iVar9;
      local_f0 = iVar9 + iVar11;
                    /* /root/victims/ransom/daf/enc.go:243 */
                    /* /root/victims/ransom/daf/enc.go:244 */
      runtime_growslice(iVar13,uVar12,uVar8,1,&datatype_Uint8_uint8);
      iVar9 = local_140;
      uVar8 = extraout_RCX_10;
      iVar13 = extraout_RAX_20;
      iVar11 = local_130;
      uVar12 = extraout_RBX_13;
      iVar6 = local_f0;
                    /* /root/victims/ransom/daf/enc.go:243 */
                    /* /root/victims/ransom/daf/enc.go:244 */
    }
                    /* /root/victims/ransom/daf/enc.go:244 */
    *(char *)((uVar12 - 1) + iVar13) = (char)iVar6;
                    /* /root/victims/ransom/daf/enc.go:243 */
                    /* /root/victims/ransom/daf/enc.go:246 */
  }
                    /* /root/victims/ransom/daf/enc.go:246 */
  if (uVar8 < 0x10) {
                    /* /root/victims/ransom/daf/enc.go:246 */
                    /* WARNING: Subroutine does not return */
    runtime_panicSliceAcap(in_stack_fffffffffffffe50,in_stack_fffffffffffffe58);
  }
                    /* /root/victims/ransom/daf/enc.go:237 */
  runtime_convTslice(iVar13,0x10,uVar8);
  local_58[0] = &datatype_Slice___uint8;
  fmt_Sprintf("%X",2,local_58,1,1);
  if (bVar3) {
    (**local_10)();
  }
  return;
}

