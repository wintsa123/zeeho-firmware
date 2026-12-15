// 功能：邻居 sysctl 参数变更后的统一收尾：在对应 neighbor_table 的更新位图中标记字段，对特定字段发送 NETEVENT_NEIGH_UPDATE(3) 通知，并把新值同步到其他邻居表同名参数。
// 名称：neigh_proc_update
// 地址：0xc0631498
// 组件：Linux
// 反编译器：Ghidra 12.2

void neigh_proc_update(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  if (param_2 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 4) - (iVar4 + 0x30);
  uVar5 = iVar2 >> 2;
  _set_bit(uVar5,iVar4 + 100,param_3,iVar4 + 0x30,param_4);
  puVar1 = DAT_c082e368;
  if (iVar2 == 0x18) {
    call_netevent_notifiers(3,iVar4);
    puVar1 = DAT_c082e368;
  }
  if (iVar6 != 0) {
    DAT_c082e368 = puVar1;
    return;
  }
  iVar6 = **(int **)(iVar4 + 0x14);
  DAT_c082e368 = puVar1;
  if ((undefined4 **)puVar1 != &DAT_c082e368) {
    uVar3 = uVar5 + 0x1f & iVar2 >> 0x1f;
    if (puVar1 < &DAT_c082e368) {
      uVar3 = uVar5;
    }
    do {
      if (iVar6 == 2) {
        if (puVar1[0x62] != 0) {
          iVar2 = *(int *)(puVar1[0x62] + 0x60);
          goto LAB_c0631512;
        }
      }
      else if ((iVar6 == 10) && (puVar1[100] != 0)) {
        iVar2 = *(int *)(puVar1[100] + 0xa4);
LAB_c0631512:
        if ((iVar2 != 0) &&
           ((1 << (uVar5 & 0x1f) & *(uint *)(iVar2 + 100 + ((int)uVar3 >> 5) * 4)) == 0)) {
          *(undefined4 *)(iVar2 + (uVar5 + 0xc) * 4) = *(undefined4 *)(iVar4 + (uVar5 + 0xc) * 4);
        }
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c082e368);
  }
  return;
}
