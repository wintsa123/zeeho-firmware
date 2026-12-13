// 功能：功能未能确认；可见对 func_0x000841f0、func_0x00087d38 的调用。
// 名称：entry_00105b10
// 地址：0x105b10
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105b6a) */
/* WARNING: Removing unreachable block (ram,0x00105bc4) */
/* WARNING: Removing unreachable block (ram,0x00105c80) */
/* WARNING: Removing unreachable block (ram,0x00105bf8) */
/* WARNING: Removing unreachable block (ram,0x00105b88) */
/* WARNING: Removing unreachable block (ram,0x00105c0e) */
/* WARNING: Removing unreachable block (ram,0x00105c8e) */
/* WARNING: Removing unreachable block (ram,0x00105c92) */
/* WARNING: Removing unreachable block (ram,0x00105c94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105b10(int param_1)

{
  if (DAT_0010df08 < 5) {
    switch(DAT_0010df08) {
    case 0:
    case 3:
      DAT_0010e46c = 1;
      break;
    case 1:
    case 4:
      DAT_0010e46c = 2;
      break;
    case 2:
      DAT_0010e46c = 1;
      break;
    default:
LAB_00105bb4:
      (*_DAT_00161994)(DAT_0010df08,DAT_0010e46c,0,0);
    }
    DAT_0010e09c = 0x400;
    DAT_0010e56a = 0;
LAB_00105b80:
    if (DAT_0010df08 == 2) {
LAB_00105b92:
      DAT_0010e518 = 0;
      FUN_00101744(1);
      DAT_0010e594 = 0;
      goto LAB_00105c20;
    }
  }
  else {
    if (DAT_0010df08 != 0xff) goto LAB_00105bb4;
    DAT_0010e56a = 0;
    DAT_0010e09c = 0x400;
    if (DAT_0010e478 == 0x41) {
LAB_00105bfa:
      DAT_0010e46c = 1;
      DAT_0010df08 = 2;
      goto LAB_00105b92;
    }
    if (0x41 < DAT_0010e478) {
      if (DAT_0010e478 == 0x61) goto LAB_00105bfa;
      if (DAT_0010e478 != 0xff) goto LAB_00105c5a;
      func_0x000841f0("UNDEF VENDOR_INFO\n");
      goto LAB_00105b80;
    }
    if (DAT_0010e478 == 1) {
      DAT_0010e46c = 2;
      DAT_0010df08 = 1;
    }
    else if (DAT_0010e478 == 0x21) {
      DAT_0010e46c = 1;
      DAT_0010df08 = 0;
    }
    else {
LAB_00105c5a:
      func_0x000841f0("UNKNOW VENDOR_INFO:%x\n");
      func_0x00087d38(DAT_0010df08,DAT_0010e46c,0,0);
      DAT_0010e46c = 2;
      DAT_0010df08 = 1;
    }
  }
  DAT_0010e594 = 1;
  FUN_00101744(0);
LAB_00105c20:
  DAT_0010e589 = 3;
  FUN_00105a94();
  func_0x000841f0("init:%x,%x,%x,%x,%x\n",DAT_0010df08,DAT_0010e46c,DAT_0010e460,0,0);
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xffffffdf;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 0x20;
  }
  return;
}
