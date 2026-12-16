// 功能：向 ipc_ids 注册 IPC 对象：idr_preload 预分配后 idr_alloc 分配 id，超过 limit 时回收，初始化 kern_ipc_perm 的 id/seq/key 并增加 in_use。
// 名称：ipc_addid
// 地址：0xc04fb22c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipc_addid(int *param_1,undefined1 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 auStack_18 [2];

  if (0x7fff < param_3) {
    param_3 = 0x8000;
  }
  uVar5 = param_1[0xb];
  if (*param_1 < param_3) {
    idr_preload(0x24000c0);
    uVar2 = 0;
    *param_2 = 0;
    if (-1 < (int)uVar5) {
      uVar2 = uVar5 & 0x7fff;
    }
    iVar3 = *(int *)(*(int *)(((uint)auStack_18 & 0xffffe000) + 0xc) + 0x308);
    uVar1 = *(undefined4 *)(iVar3 + 0x14);
    uVar4 = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 0x18) = uVar4;
    *(undefined4 *)(param_2 + 0xc) = uVar1;
    *(undefined4 *)(param_2 + 0x10) = uVar4;
    auStack_18[0] = 0x2000000;
    iVar3 = idr_alloc(param_1 + 5,param_2,uVar2,0);
    if (iVar3 < 0) {
      return iVar3;
    }
    *param_1 = *param_1 + 1;
    if ((int)uVar5 < 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 1);
      *(ushort *)(param_1 + 1) = *(ushort *)(param_1 + 1) + 1;
      *(uint *)(param_2 + 0x20) = uVar5;
    }
    else {
      *(int *)(param_2 + 0x20) = (int)uVar5 >> 0xf;
      param_1[0xb] = -1;
      uVar5 = *(uint *)(param_2 + 0x20);
    }
    *(uint *)(param_2 + 4) = iVar3 + uVar5 * 0x8000;
  }
  else {
    iVar3 = -0x1c;
  }
  return iVar3;
}
