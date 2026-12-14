// 功能：读取配置区 0xf72de4 偏移 0x90 到 0xa0 的五个字，分别把低半字写入五个输出指针。
// 名称：FUN_00f29174
// 地址：0xf29174
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f29174(undefined2 *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4,
                 undefined2 *param_5)

{
  int iVar1;

  iVar1 = DAT_00f291ac;
  *param_1 = (short)*(undefined4 *)(DAT_00f291ac + 0x90);
  *param_2 = (short)*(undefined4 *)(iVar1 + 0x94);
  *param_3 = (short)*(undefined4 *)(iVar1 + 0x98);
  *param_4 = (short)*(undefined4 *)(iVar1 + 0x9c);
  *param_5 = (short)*(undefined4 *)(iVar1 + 0xa0);
  return;
}
