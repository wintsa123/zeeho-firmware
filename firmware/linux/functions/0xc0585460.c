// 功能：把设备加入延迟探测待处理链表：在全局延迟探测锁保护下检查并插入设备节点的 deferred 链。
// 名称：driver_deferred_probe_add
// 地址：0xc0585460
// 组件：Linux
// 反编译器：Ghidra 12.2

void driver_deferred_probe_add(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  mutex_lock(&DAT_c08215b4);
  piVar1 = DAT_c08215c4;
  iVar3 = *(int *)(param_1 + 4);
  iVar2 = iVar3 + 0x40;
  if (iVar2 == *(int *)(iVar3 + 0x40)) {
    DAT_c08215c4 = (int *)iVar2;
    *(undefined4 **)(iVar3 + 0x40) = &DAT_c08215c0;
    *(int **)(iVar3 + 0x44) = piVar1;
    *piVar1 = iVar2;
    mutex_unlock(&DAT_c08215b4,piVar1,iVar2,param_4);
    return;
  }
  mutex_unlock(&DAT_c08215b4,*(int *)(iVar3 + 0x40),iVar2,param_4);
  return;
}
