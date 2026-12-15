// 功能：用 inode 数据填充 stat 结构 generic_fillattr：复制 ino/mode/nlink/uid/gid/size/blocks/atime/mtime/ctime 等到 kstat
// 名称：generic_fillattr
// 地址：0xc0495494
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_fillattr(undefined2 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  param_2[2] = *(undefined4 *)(*(int *)(param_1 + 0xe) + 8);
  *param_2 = *(undefined4 *)(param_1 + 0x12);
  param_2[1] = 0;
  *(undefined2 *)(param_2 + 3) = *param_1;
  param_2[4] = *(undefined4 *)(param_1 + 0x14);
  param_2[5] = *(undefined4 *)(param_1 + 2);
  param_2[6] = *(undefined4 *)(param_1 + 4);
  param_2[7] = *(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined4 *)(param_1 + 0x1a);
  param_2[8] = *(undefined4 *)(param_1 + 0x18);
  param_2[9] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x1e);
  param_2[10] = *(undefined4 *)(param_1 + 0x1c);
  param_2[0xb] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x22);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x20);
  param_2[0xd] = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x26);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x24);
  param_2[0xf] = uVar1;
  param_2[0x10] = 1 << (*(uint *)(param_1 + 0x2a) & 0xff);
  uVar1 = *(undefined4 *)(param_1 + 0x2e);
  param_2[0x12] = *(undefined4 *)(param_1 + 0x2c);
  param_2[0x13] = uVar1;
  return;
}
