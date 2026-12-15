// 功能：bsg 设备的 poll：关中断检查完成队列状态并返回 POLLIN/POLLOUT 等就绪掩码。
// 名称：bsg_poll
// 地址：0xc0528c90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint bsg_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;

  iVar2 = *(int *)(param_1 + 0x78);
  if (param_2 != (undefined4 *)0x0) {
    pcVar3 = (code *)*param_2;
    bVar4 = pcVar3 != (code *)0x0;
    if (iVar2 + 0x28 != 0 && bVar4) {
      (*pcVar3)(param_1,iVar2 + 0x28,param_2,bVar4,param_4);
      pcVar3 = (code *)*param_2;
      if (iVar2 == -0x30 || pcVar3 == (code *)0x0) goto LAB_c0528cb8;
    }
    else if (iVar2 == -0x30 || !bVar4) goto LAB_c0528cb8;
    (*pcVar3)(param_1,iVar2 + 0x30,param_2);
  }
LAB_c0528cb8:
  disableIRQinterrupts();
  if ((int *)(iVar2 + 0xc) == *(int **)(iVar2 + 0xc)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x41;
  }
  if (*(int *)(iVar2 + 0x20) < *(int *)(iVar2 + 0x4c)) {
    uVar1 = uVar1 | 4;
  }
  enableIRQinterrupts();
  return uVar1;
}
