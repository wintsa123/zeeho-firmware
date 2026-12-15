// 功能：完整复制一个 skb（含线性区与分片数据）：分配同长新 skb，复制共享信息与头元数据，通过 skb_copy_bits/skb_put 拷贝全部数据；失败返回 NULL。
// 名称：skb_copy
// 地址：0xc061ee0c
// 组件：Linux
// 反编译器：Ghidra 12.2

int skb_copy(int param_1,undefined4 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (*(char *)(param_1 + 0x62) < '\0') {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  iVar4 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4);
  iVar2 = __alloc_skb(*(int *)(param_1 + 0x58) +
                      (*(int *)(param_1 + 0xa0) - *(int *)(param_1 + 0xa4)),param_2,uVar3,0xffffffff
                     );
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0xa8) = *(int *)(iVar2 + 0xa8) + iVar4;
    *(int *)(iVar2 + 0x9c) = *(int *)(iVar2 + 0x9c) + iVar4;
    skb_put(iVar2,*(undefined4 *)(param_1 + 0x54));
    iVar4 = skb_copy_bits(param_1,-iVar4,*(undefined4 *)(iVar2 + 0xa4),
                          *(int *)(param_1 + 0x54) + iVar4);
    if (iVar4 != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc061ee72);
      (*pcVar1)();
    }
    copy_skb_header(iVar2,param_1);
  }
  return iVar2;
}
