// 功能：按运行时状态决定是否恢复初始化参数，切换 0x40044084 的位 3，清除计数并输出补丁版本。
// 名称：entry_00105ef4
// 地址：0x105ef4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

// 字面量 0x105f7c → 0x10e460、0x105f80 → 0x10e464、0x105f84 → 0x40044084
// 字面量 0x105f88 → 0x10e510、0x105f8c → 0x10e514、0x105f90 → 0x10e50c
// 字面量 0x105f94 → 0x10df08、0x105f98 → 0x10e09a
// 补丁内的数据尾区可变。_DAT_ 与 _UNK_ 后为字面量地址，解引用时按原指令读取。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105ef4(int param_1)

{
  uint uVar1;

  if ((*_DAT_00105f7c != 1) && (*_DAT_00105f80 != 0)) {
    FUN_00105cf0();
    FUN_00105e84();
    *(undefined1 *)(_DAT_00105f9c + 0x1f) = 1;
    FUN_00105edc();
    FUN_00105ee6();
  }
  if (param_1 == 0) {
    *_DAT_00105f84 = *_DAT_00105f84 & 0xfffffff7;
  }
  else {
    *_DAT_00105f84 = *_DAT_00105f84 | 8;
  }
  *_DAT_00105f88 = 0;
  *_DAT_00105f8c = 0;
  *_DAT_00105f90 = 0;
  uVar1 = *_DAT_00105f94;
  if (uVar1 < 2) {
    *_DAT_00105f98 = 0xb;
  }
  else {
    *_DAT_00105f98 = 0xf;
    if (uVar1 - 3 < 2) {
      *(uint *)(_DAT_00105f9c + 0x18) = *(uint *)(_DAT_00105f9c + 0x18) | 0x8000;
    }
  }
  func_0x000841f0("ver:%s\n","- Jul 19 2022 19:29:56 - git 1ecb50b");
  return;
}
