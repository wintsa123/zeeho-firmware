// 功能：依据运行时状态选择是否恢复初始化参数，按首参数切换 0x40044084 的位 3，复位计数并记录版本信息。
// 名称：entry_001050e8
// 地址：0x1050e8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x105168 → 0x10c2e8、0x10516c → 0x10c2ec、0x105170 → 0x40044084
// 字面量 0x105174 → 0x10c388、0x105178 → 0x10c38c、0x10517c → 0x10c384
// 字面量 0x105180 → 0x10bd98、0x105184 → 0x1064d5
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001050e8(int param_1)

{
  if ((*_DAT_00105168 != 1) && (*_DAT_0010516c != 0)) {
    FUN_00104ee8();
    FUN_00105078();
    *(undefined1 *)(_DAT_00105190 + 0x1f) = 1;
    FUN_001050d0();
    FUN_001050da();
  }
  if (param_1 == 0) {
    *_DAT_00105170 = *_DAT_00105170 & 0xfffffff7;
  }
  else {
    *_DAT_00105170 = *_DAT_00105170 | 8;
  }
  *_DAT_00105174 = 0;
  *_DAT_00105178 = 0;
  *_DAT_0010517c = 0;
  if (*_DAT_00105180 - 3U < 2) {
    *(uint *)(_DAT_00105190 + 0x18) = *(uint *)(_DAT_00105190 + 0x18) | 0x8000;
  }
  func_0x00082914(7,_DAT_00105184);
  func_0x000841b0("ver:%s\n","- Apr 20 2022 16:50:43 - git 1286399");
  return;
}
