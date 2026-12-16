// 功能：IMU_Process 任务，每次调用 0x80344f0 后延时 100 个计时单位，再开始下一轮。
// 名称：FUN_08034690
// 地址：0x8034690
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08034690(void)

{
  do {
    FUN_080344f0();
    FUN_0803b908(100);
  } while( true );
}
