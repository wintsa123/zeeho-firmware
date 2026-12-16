// 功能：填充 FUSE_READ 请求公共字段：设置 opcode、文件句柄、读写偏移、长度、inode 号，并配置输入参数区与期望输出大小。
// 名称：fuse_read_fill
// 地址：0xc04e61e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void fuse_read_fill(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_2 + 0x78);
  uVar2 = *(undefined4 *)(iVar1 + 0x10);
  uVar3 = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(param_1 + 0xa8) = param_3;
  *(undefined4 *)(param_1 + 0xac) = param_4;
  *(undefined4 *)(param_1 + 0xb0) = param_5;
  *(undefined4 *)(param_1 + 0xa0) = uVar2;
  *(undefined4 *)(param_1 + 0xa4) = uVar3;
  uVar2 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x2c) = param_6;
  *(undefined4 *)(param_1 + 0xc0) = uVar2;
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(param_1 + 0x88) = param_5;
  *(undefined4 *)(param_1 + 0x58) = 0x28;
  *(int *)(param_1 + 0x5c) = param_1 + 0xa0;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) | 1;
  *(undefined4 *)(param_1 + 0x54) = 1;
  *(undefined4 *)(param_1 + 0x84) = 1;
  return;
}
