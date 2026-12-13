// 功能：功能未能确认；可见对 func_0x00082914、func_0x000841b0 的调用。
// 名称：entry_001050e8
// 地址：0x1050e8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00105134) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001050e8(int param_1)

{
  if (param_1 == 0) {
    _DAT_40044084 = _DAT_40044084 & 0xfffffff7;
  }
  else {
    _DAT_40044084 = _DAT_40044084 | 8;
  }
  DAT_0010c388 = 0;
  DAT_0010c38c = 0;
  DAT_0010c384 = 0;
  if (DAT_0010bd98 - 3U < 2) {
    _DAT_00169548 = _DAT_00169548 | 0x8000;
  }
  func_0x00082914(7,&LAB_001064d4_1);
  func_0x000841b0("ver:%s\n","- Apr 20 2022 16:50:43 - git 1286399");
  return;
}
