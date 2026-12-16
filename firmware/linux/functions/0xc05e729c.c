// 功能：释放未使用的 MT 槽位：对 tracking id 仍有效但本帧未使用的槽位上报 ABS_MT_TRACKING_ID=-1 并标记未使用。
// 名称：__input_mt_drop_unused
// 地址：0xc05e729c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __input_mt_drop_unused(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 4);
  if (0 < iVar5) {
    iVar2 = 0;
    iVar4 = param_2;
    do {
      piVar1 = (int *)(iVar4 + 0x50);
      iVar3 = iVar2 + 1;
      iVar4 = iVar4 + 0x40;
      if (*piVar1 != *(int *)(param_2 + 0x10)) {
        input_event(param_1,3,0x2f,iVar2);
        input_event(param_1,3,0x39,0xffffffff);
        iVar5 = *(int *)(param_2 + 4);
      }
      iVar2 = iVar3;
    } while (iVar3 < iVar5);
  }
  return;
}
