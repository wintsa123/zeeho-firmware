// 功能：分配并初始化 file 结构：get_empty_filp 后填充 path、dentry/inode、f_op，按 f_op 支持情况设置 FMODE_CAN_READ/WRITE，返回 file 或错误
// 名称：alloc_file
// 地址：0xc0493ba4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint alloc_file(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = get_empty_filp();
  if (uVar1 < 0xfffff001) {
    uVar2 = param_1[1];
    *(undefined4 *)(uVar1 + 8) = *param_1;
    *(undefined4 *)(uVar1 + 0xc) = uVar2;
    *(undefined4 *)(uVar1 + 0x10) = *(undefined4 *)(param_1[1] + 0x28);
    *(undefined4 *)(uVar1 + 0x8c) = *(undefined4 *)(*(int *)(param_1[1] + 0x28) + 0x20);
    if (((int)(param_2 << 0x1f) < 0) &&
       ((*(int *)(param_3 + 8) != 0 || (*(int *)(param_3 + 0x10) != 0)))) {
      param_2 = param_2 | 0x20000;
    }
    if (((int)(param_2 << 0x1e) < 0) &&
       ((*(int *)(param_3 + 0xc) != 0 || (*(int *)(param_3 + 0x14) != 0)))) {
      param_2 = param_2 | 0x40000;
    }
    *(uint *)(uVar1 + 0x20) = param_2;
    *(int *)(uVar1 + 0x14) = param_3;
  }
  return uVar1;
}
