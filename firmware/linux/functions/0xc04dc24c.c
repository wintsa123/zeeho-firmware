// 功能：VFAT 挂载回调 setup：把 VFAT dentry 操作表写入 sbi 的 s_dops，并按 sbi+0x72 处字符是否为 's' 在超级块 s_d_op 上选用两套 dentry 操作表之一。
// 名称：setup
// 地址：0xc04dc24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void setup(int param_1)

{
  undefined *puVar1;

  *(undefined **)(*(int *)(param_1 + 600) + 0x84) = &DAT_c06d8100;
  puVar1 = &DAT_c06d8080;
  if (*(char *)(*(int *)(param_1 + 600) + 0x72) == 's') {
    puVar1 = &DAT_c06d80c0;
  }
  *(undefined **)(param_1 + 0x27c) = puVar1;
  return;
}
