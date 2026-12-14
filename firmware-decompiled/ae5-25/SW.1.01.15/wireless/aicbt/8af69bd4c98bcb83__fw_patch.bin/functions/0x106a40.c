// 功能：生成 12 字节的类型 0x1103 消息，按连接索引和第二参数组合半字标识，从对象 +0x72 复制六字节地址。
// 名称：FUN_00106a40
// 地址：0x106a40
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

void FUN_00106a40(uint param_1,short param_2,undefined1 param_3)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(&DAT_0016a258 + (param_1 >> 8) * 4);
  puVar1 = (undefined1 *)func_0x00081f98(0x1103,0,3,0xc);
  *puVar1 = param_3;
  *(short *)(puVar1 + 2) = (short)(param_1 >> 8) + param_2 * 0x100 + 0x180;
  puVar1[10] = 0;
  puVar1[0xb] = *(undefined1 *)(iVar2 + 0x185);
  func_0x000d8af0(puVar1 + 4,iVar2 + 0x72,6);
  func_0x000d39c0(puVar1);
  return;
}
