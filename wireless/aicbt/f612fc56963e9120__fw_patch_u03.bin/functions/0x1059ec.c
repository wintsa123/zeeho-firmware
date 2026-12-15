// 功能：依据状态位 8 选择临时清空补丁槽后提交消息，或在临界区更新标志并发出寄存器通知。
// 名称：entry_001059ec
// 地址：0x1059ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001059ec(int param_1)

{
  bool bVar1;
  uint uVar2;

  if (_DAT_00169554 << 0x17 < 0) {
    _DAT_00161ab0 = 0;
    func_0x000d3ca8();
    _DAT_00161ab0 = 0x1059ed;
  }
  else {
    uVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar2 = isIRQinterruptsEnabled();
    }
    if ((uVar2 & 1) == 0) {
      disableIRQinterrupts();
    }
    if (DAT_00162a40 == '\x01') {
      DAT_00162a40 = -1;
    }
    func_0x000d4ba4(param_1 + -0xc);
    if (DAT_00162a40 == -1) {
      DAT_00162a40 = '\x01';
    }
    func_0x00080e84(2);
    FUN_001059c4();
    _DAT_40044100 = 0x800000;
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
  }
  return;
}
