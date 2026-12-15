// 功能：裁剪 bio 的前后范围：若需移除前导偏移则清除链标志并调用 bio_advance 跳过对应扇区，再把 bi_size 设置为保留字节数。
// 名称：bio_trim
// 地址：0xc0517900
// 组件：Linux
// 反编译器：Ghidra 12.2

void bio_trim(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;

  if ((param_2 != 0) || (*(int *)(param_1 + 0x20) != param_3 * 0x200)) {
    uVar1 = *(ushort *)(param_1 + 0x10) & 0xfffd;
    *(ushort *)(param_1 + 0x10) = uVar1;
    bio_advance(param_1,param_2 << 9,param_3,uVar1,param_4);
    *(int *)(param_1 + 0x20) = param_3 * 0x200;
  }
  return;
}
