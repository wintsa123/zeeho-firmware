// 功能：功能未能确认；可见对 func_0x000841b0、func_0x00087cf8 的调用。
// 名称：entry_00104d04
// 地址：0x104d04
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00104e18) */
/* WARNING: Removing unreachable block (ram,0x00104de4) */
/* WARNING: Removing unreachable block (ram,0x00104d70) */
/* WARNING: Removing unreachable block (ram,0x00104e32) */
/* WARNING: Removing unreachable block (ram,0x00104e62) */
/* WARNING: Removing unreachable block (ram,0x00104e68) */
/* WARNING: Removing unreachable block (ram,0x00104e66) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00104d04(int param_1)

{
  if (DAT_0010bd98 < 5) {
    switch(DAT_0010bd98) {
    case 0:
    case 3:
      DAT_0010c2f0 = 1;
      break;
    case 1:
    case 4:
      DAT_0010c2f0 = 2;
      break;
    case 2:
      DAT_0010c2f0 = 1;
      break;
    default:
      goto LAB_00104dd4;
    }
  }
  else {
    if (DAT_0010bd98 == 0xff) {
      DAT_0010c39e = 0;
      DAT_0010bf2c = 0x800;
      if (DAT_0010c2fc == 0x41) {
LAB_00104e1e:
        DAT_0010bd98 = 2;
LAB_00104e2a:
        DAT_0010c2f0 = 1;
      }
      else {
        if (DAT_0010c2fc < 0x42) {
          if (DAT_0010c2fc != 1) {
            if (DAT_0010c2fc != 0x21) goto LAB_00104e3a;
            DAT_0010bd98 = 0;
            goto LAB_00104e2a;
          }
        }
        else {
          if (DAT_0010c2fc == 0x61) goto LAB_00104e1e;
          if (DAT_0010c2fc == 0xff) {
            func_0x000841b0("UNDEF VENDOR_INFO\n");
            goto LAB_00104d72;
          }
LAB_00104e3a:
          func_0x000841b0("UNKNOW VENDOR_INFO:%x\n");
          func_0x00087cf8(DAT_0010bd98,DAT_0010c2f0,0,0);
        }
        DAT_0010c2f0 = 2;
        DAT_0010bd98 = 1;
      }
      goto LAB_00104d72;
    }
LAB_00104dd4:
    (*_DAT_00161994)(DAT_0010bd98,DAT_0010c2f0,0,0);
  }
  DAT_0010bf2c = 0x800;
LAB_00104d72:
  DAT_0010c39e = 0;
  if (DAT_0010bd98 == 2) {
    DAT_0010bf2c = 0x400;
    _DAT_40081080 = _DAT_40081080 & 0xf9;
    DAT_0010c390 = 0;
    FUN_0010160c(1);
    DAT_0010c3b8 = 0;
  }
  else {
    DAT_0010c3b8 = 1;
    FUN_0010160c(0);
  }
  DAT_0010c3ad = 3;
  FUN_00104c88();
  func_0x000841b0("init:%x,%x,%x,%x\n",DAT_0010bd98,DAT_0010c2f0,DAT_0010c2e8,0);
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xffffffdf;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 0x20;
  }
  return;
}
