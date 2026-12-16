// 功能：配置就绪时按 0x2000576c 的阶段值分派待写扫描、写入、完成处理、读回和比较。
// 名称：FUN_0802717c
// 地址：0x802717c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802717c(void)

{
  if (DAT_200056a4 != '\0') {
    switch(DAT_2000576c) {
    case 0:
      DAT_2000576c = 1;
      break;
    case 1:
      FUN_08026e44();
      break;
    case 2:
      FUN_08026e80();
      break;
    case 3:
      FUN_08026f3c();
      break;
    case 4:
      FUN_08027030();
      break;
    case 5:
      FUN_0802705c();
      break;
    default:
      DAT_2000576c = 0;
    }
  }
  return;
}
