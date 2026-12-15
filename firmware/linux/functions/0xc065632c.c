// 功能：IP getfrag 回调：从用户 iovec 迭代器读取一段数据写入 skb 片，按有无校验和分别调用普通拷贝或校验和拷贝。
// 名称：ip_generic_getfrag
// 地址：0xc065632c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
ip_generic_getfrag(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                  int param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uStack_14;

  if ((*(byte *)(param_6 + 0x65) & 3) == 3) {
    iVar1 = copy_from_iter(param_2,param_4,param_1 + 8);
    if (param_4 == iVar1) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xfffffff2;
    }
    return uVar2;
  }
  uStack_14 = 0;
  iVar1 = csum_and_copy_from_iter(param_2,param_4,&uStack_14,param_1 + 8);
  if (param_4 == iVar1) {
    uVar2 = 0;
    if (param_5 << 0x1f < 0) {
      uStack_14 = uStack_14 >> 8 | uStack_14 << 0x18;
    }
    *(uint *)(param_6 + 0x6c) =
         *(uint *)(param_6 + 0x6c) + uStack_14 + (uint)CARRY4(*(uint *)(param_6 + 0x6c),uStack_14);
  }
  else {
    uVar2 = 0xfffffff2;
  }
  return uVar2;
}
