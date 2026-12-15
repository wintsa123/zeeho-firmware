// 功能：截短 iovec 数组：累加各段长度，超过 limit 时修改当前段长度并返回新的 iov 项数
// 名称：iov_shorten
// 地址：0xc049195c
// 组件：Linux
// 反编译器：Ghidra 12.2

int iov_shorten(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  if (param_2 != 0) {
    if (param_3 <= *(uint *)(param_1 + 4)) {
      iVar3 = 1;
LAB_c049198c:
      *(uint *)(param_1 + 4) = param_3;
      return iVar3;
    }
    iVar3 = 1;
    iVar2 = param_1;
    uVar4 = *(uint *)(param_1 + 4);
    while( true ) {
      bVar5 = param_2 == iVar3;
      param_1 = iVar2 + 8;
      iVar3 = iVar3 + 1;
      if (bVar5) break;
      uVar1 = *(int *)(iVar2 + 0xc) + uVar4;
      if (param_3 <= uVar1) {
        param_3 = param_3 - uVar4;
        goto LAB_c049198c;
      }
      iVar2 = param_1;
      uVar4 = uVar1;
    }
  }
  return param_2;
}
