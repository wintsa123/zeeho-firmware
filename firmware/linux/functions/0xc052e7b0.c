// 功能：推进 fprop 全局的新周期：分配序号、更新周期边界并唤醒等待者
// 名称：fprop_new_period
// 地址：0xc052e7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fprop_new_period(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  disableIRQinterrupts();
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if ((int)uVar2 < (int)(uint)(uVar1 < 2)) {
    return 0;
  }
  param_1[3] = param_1[3] + 1;
  if ((int)param_2 < 0x40) {
    uVar3 = uVar1 >> (param_2 & 0xff) | uVar2 << (0x20 - param_2 & 0xff);
    if (-1 < (int)(param_2 - 0x20)) {
      uVar3 = uVar3 | (int)uVar2 >> (param_2 - 0x20 & 0xff);
    }
    bVar4 = uVar1 < uVar3;
    uVar1 = uVar1 - uVar3;
    uVar2 = (uVar2 - ((int)uVar2 >> (param_2 & 0xff))) - (uint)bVar4;
  }
  uVar3 = *param_1;
  *param_1 = uVar3 - uVar1;
  param_1[1] = (param_1[1] - uVar2) - (uint)(uVar3 < uVar1);
  param_1[2] = param_2 + param_1[2];
  param_1[3] = param_1[3] + 1;
  return 1;
}
