// 功能：显示 mnt_opts。
// 名称：show_mnt_opts
// 地址：0xc04b8314
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_mnt_opts(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  uVar1 = 1;
  puVar2 = (uint *)&UNK_c06d36e4;
  do {
    while ((uVar1 & *(uint *)(param_2 + 8)) != 0) {
      seq_puts(param_1,puVar2[1]);
      puVar2 = puVar2 + 2;
      uVar1 = *puVar2;
      if (uVar1 == 0) {
        return;
      }
    }
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  } while (uVar1 != 0);
  return;
}
