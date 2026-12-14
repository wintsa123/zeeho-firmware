// 功能：从配置区 0xf72de4 首字取回调，非空时经 BLX 调用，实际目标取决于运行时注册。
// 名称：FUN_00f2792c
// 地址：0xf2792c
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f2792c(void)

{
  if ((code *)*DAT_00f27948 == (code *)0x0) {
    return;
  }
  (*(code *)*DAT_00f27948)();
  return;
}
