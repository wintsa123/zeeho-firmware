// 功能：还原被 ip_options_get 保存的选项现场：清除 opt+0x0 处的内部标记，把源地址指针与选项长度恢复回 iph 中，供释放临时选项前使用。
// 名称：ip_options_undo
// 地址：0xc0654eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_options_undo(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;

  uVar4 = (uint)*(byte *)((int)param_1 + 9);
  if (uVar4 != 0) {
    memmove((void *)((int)param_1 + uVar4 + 3),(void *)((int)param_1 + (uVar4 - 1)),
            *(byte *)((int)param_1 + (uVar4 - 3)) - 7);
    *(undefined4 *)((int)param_1 + (uVar4 - 1)) = *param_1;
  }
  if ((int)((uint)*(byte *)(param_1 + 3) << 0x1c) < 0) {
    bVar1 = *(byte *)((int)param_1 + 10);
    bVar3 = *(char *)((int)param_1 + (bVar1 - 2)) - 4;
    *(byte *)((int)param_1 + (bVar1 - 2)) = bVar3;
    __memzero((int)param_1 + (bVar3 - 5) + (uint)bVar1,4);
  }
  uVar4 = (uint)*(byte *)((int)param_1 + 0xb);
  if (uVar4 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 3);
    if ((int)(uVar2 << 0x1b) < 0) {
      bVar1 = *(char *)((int)param_1 + (uVar4 - 2)) - 4;
      *(byte *)((int)param_1 + (uVar4 - 2)) = bVar1;
      __memzero((int)param_1 + (bVar1 - 1) + (uVar4 - 4),4);
      if ((*(byte *)((int)param_1 + (uVar4 - 1)) & 0xf) == 3) {
        *(char *)((int)param_1 + (uVar4 - 2)) = *(char *)((int)param_1 + (uVar4 - 2)) + -4;
      }
      uVar2 = (uint)*(byte *)(param_1 + 3);
    }
    if ((int)(uVar2 << 0x1a) < 0) {
      bVar1 = *(char *)((int)param_1 + (uVar4 - 2)) - 4;
      *(byte *)((int)param_1 + (uVar4 - 2)) = bVar1;
      __memzero((int)param_1 + (bVar1 - 1) + (uVar4 - 4),4,uVar2,param_4);
      return;
    }
  }
  return;
}
