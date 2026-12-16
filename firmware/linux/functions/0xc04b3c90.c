// 功能：设置超级块块大小：调用 set_blocksize 下发给底层块设备，若成功则把大小写入 sb->s_blocksize、按 1024=2^10 用移位循环计算 1KB 倍数对应的块大小位数写入 sb->s_blocksize_bits，并返回该大小；失败返回 0
// 名称：sb_set_blocksize
// 地址：0xc04b3c90
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sb_set_blocksize(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  uint uVar3;

  iVar1 = set_blocksize(*(undefined4 *)(param_1 + 0x6c));
  if (iVar1 != 0) {
    return 0;
  }
  cVar2 = '\b';
  *(uint *)(param_1 + 0x10) = param_2;
  uVar3 = param_2;
  do {
    uVar3 = uVar3 >> 1;
    cVar2 = cVar2 + '\x01';
  } while (0x100 < uVar3);
  *(char *)(param_1 + 0xc) = cVar2;
  return param_2;
}
