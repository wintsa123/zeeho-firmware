// 功能：创建长度 0x18 的测试统计消息，填入 0xff 标识、配置半字与四组统计字段后提交。
// 名称：FUN_00101c48
// 地址：0x101c48
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101c48(void)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(*_DAT_00101c80 + 0xc);
  puVar1 = (undefined1 *)func_0x00081f98(_DAT_00101c84,0,0xd,0x18);
  *puVar1 = 0xff;
  *(undefined2 *)(puVar1 + 2) = *(undefined2 *)(iVar2 + 4);
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)(puVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x2c);
  func_0x000d39c0();
  return;
}
