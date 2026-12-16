// 功能：初始化 request_from_bio。
// 名称：init_request_from_bio
// 地址：0xc051c2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_request_from_bio(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0x24) = 1;
  uVar1 = *(uint *)(param_2 + 0xc) & 0x43ff | *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x28) = uVar1;
  if (*(int *)(param_2 + 0xc) << 0x15 < 0) {
    *(uint *)(param_1 + 0x28) = uVar1 | 7;
  }
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x3c) = uVar2;
  *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(param_2 + 0x12);
  blk_rq_bio_prep(*(undefined4 *)(param_1 + 0x18),param_1);
  return;
}
