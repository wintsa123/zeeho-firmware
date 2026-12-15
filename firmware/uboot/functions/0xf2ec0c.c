// 功能：把首个参数保存到全局字 0xf97ab0，与同表 0xf2ec3c 的读取操作相配。
// 名称：FUN_00f2ec0c
// 地址：0xf2ec0c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2ec0c(undefined4 param_1)

{
  *DAT_00f2ec18 = param_1;
  return;
}
