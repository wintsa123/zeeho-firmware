// 功能：写入 regs。
// 名称：write_regs
// 地址：0xc0419b10
// 组件：Linux
// 反编译器：Ghidra 12.2

void write_regs(int param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)ioremap((param_2 + (param_1 + 0x1380000) * 0x20) * 4,4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  dbg_printf("Write G%u.%2u = 0x%08X (%u)\n",param_1,param_2,param_3,param_3);
  *puVar1 = param_3;
  iounmap(puVar1);
  return;
}
