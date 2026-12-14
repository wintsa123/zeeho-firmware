// 功能：把首个参数保存到全局字 0xf97ab8，与同表 0xf2ec4c 的读取操作相配。
// 名称：FUN_00f2ec1c
// 地址：0xf2ec1c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2ec1c(undefined4 param_1)

{
  *DAT_00f2ec28 = param_1;
  return;
}
