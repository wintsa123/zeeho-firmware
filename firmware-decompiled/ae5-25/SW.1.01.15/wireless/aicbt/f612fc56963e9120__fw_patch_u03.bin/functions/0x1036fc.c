// 功能：取首参数高字节作为连接索引，按 +0x36 与关联记录状态决定是否提交消息，最后以参数 1 执行状态更新。
// 名称：FUN_001036fc
// 地址：0x1036fc
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

void FUN_001036fc(uint param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_1 >> 8;
  iVar3 = *(int *)(&DAT_0016a264 + uVar2 * 4);
  if (*(char *)(iVar3 + 0x36) == '\0') {
    func_0x000b5ad4(param_1 >> 8 & 0xff);
  }
  if (*(char *)(uVar2 * 0x3c + 0x16a0cd) != '\0') {
    puVar1 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8,param_4);
    *puVar1 = param_2;
    *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + 0x80;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[4] = *(undefined1 *)(iVar3 + 0x3c);
    func_0x000d3ca8();
    *(undefined1 *)(uVar2 * 0x3c + 0x16a0cd) = 0;
  }
  func_0x000826d4(param_1,1);
  return;
}
