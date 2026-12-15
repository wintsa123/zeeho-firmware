// 功能：打开 seq_file 并附带私有数据：__kmalloc 分配 size 字节私有区，seq_open 成功后存到 seq->private；分配或打开失败时释放私有区并返回 NULL
// 名称：__seq_open_private
// 地址：0xc04a8580
// 组件：Linux
// 反编译器：Ghidra 12.2

int __seq_open_private(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int extraout_r3;
  int iVar3;
  int iVar4;

  iVar1 = __kmalloc(param_3,0x24080c0);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    iVar2 = seq_open(param_1,param_2);
    iVar3 = extraout_r3;
    if (-1 < iVar2) {
      iVar3 = *(int *)(param_1 + 0x78);
    }
    if (-1 < iVar2) {
      *(int *)(iVar3 + 0x48) = iVar1;
    }
    else {
      iVar4 = 0;
      kfree(iVar1);
    }
  }
  return iVar4;
}
