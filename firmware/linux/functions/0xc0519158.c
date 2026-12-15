// 功能：把请求加入合并哈希表：跳过已经哈希过的请求，基于起始扇区加长度乘 0x61c88647 计算桶号并插入双向链表，设置请求的哈希标志和链表指针。
// 名称：elv_rqhash_add
// 地址：0xc0519158
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rqhash_add(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  iVar2 = *(int *)(param_1 + 0xc);
  if ((*(uint *)(param_2 + 0x28) & 0x10000000) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05191a8);
    (*pcVar1)();
  }
  uVar4 = (*(int *)(param_2 + 0x38) + (*(uint *)(param_2 + 0x34) >> 9)) * 0x61c88647 >> 0x1a;
  iVar3 = uVar4 + 0xf;
  iVar5 = *(int *)(iVar2 + uVar4 * 4 + 0x3c);
  *(int *)(param_2 + 0x48) = iVar5;
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = param_2 + 0x48;
  }
  *(int *)(iVar2 + iVar3 * 4) = param_2 + 0x48;
  *(int *)(param_2 + 0x4c) = iVar2 + iVar3 * 4;
  *(uint *)(param_2 + 0x28) = *(uint *)(param_2 + 0x28) | 0x10000000;
  return;
}
