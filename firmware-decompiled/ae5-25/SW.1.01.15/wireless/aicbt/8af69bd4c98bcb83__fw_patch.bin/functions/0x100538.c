// 功能：按位 8 选择暂时清除回调槽并提交消息，或在临界区更新标志后写入 0x40044100 通知。
// 名称：entry_00100538
// 地址：0x100538
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100538(int param_1)

{
  bool bVar1;
  uint uVar2;

  if (_DAT_00169548 << 0x17 < 0) {
    _DAT_00161ab0 = 0;
    func_0x000d39c0();
    _DAT_00161ab0 = 0x100539;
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
    if (DAT_00162a34 == '\x01') {
      DAT_00162a34 = -1;
    }
    func_0x000d48bc(param_1 + -0xc);
    if (DAT_00162a34 == -1) {
      DAT_00162a34 = '\x01';
    }
    func_0x00080e6c(2);
    if ((uVar2 & 1) == 0) {
      enableIRQinterrupts();
    }
    _DAT_40044100 = 0x800000;
  }
  return;
}
