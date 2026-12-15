// 功能：vmalloc seq_file 的 start：把 *pos 解释为 64 位项序号，沿全局 vmap_area_list 前进对应节点数，返回该 vmap_area（list node 前 0x18）或 NULL，处理起始偏移与表尾。
// 名称：s_start
// 地址：0xc0482800
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * s_start(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar3 = *param_2;
  iVar4 = param_2[1];
  puVar1 = DAT_c0818c70 + -6;
  puVar2 = DAT_c0818c70;
  if (iVar4 < (int)(uint)(iVar3 == 0)) {
    if (iVar4 != 0 || iVar3 != 0) {
      return (undefined4 *)0x0;
    }
  }
  else {
    do {
      if ((undefined4 **)puVar2 == &DAT_c0818c70) {
        return (undefined4 *)0x0;
      }
      bVar5 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      puVar2 = (undefined4 *)puVar1[6];
      iVar4 = iVar4 + -1 + (uint)bVar5;
      puVar1 = puVar2 + -6;
    } while (iVar3 != 0 || iVar4 != 0);
  }
  if (puVar1 == (undefined4 *)&DAT_c0818c58) {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
