// 功能：按旧存储区状态推进内容比较、缓存处理、写入和擦除，未知状态复位。
// 名称：FUN_08026da8
// 地址：0x8026da8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08026da8(void)

{
  switch(DAT_200057d0) {
  case 0:
    DAT_200057d0 = 1;
    break;
  case 1:
    FUN_08026d04();
    break;
  case 2:
    FUN_080267c0();
    break;
  case 3:
    FUN_0802694c();
    break;
  case 4:
    FUN_0802698c();
    break;
  case 5:
    FUN_08026b30();
    break;
  default:
    DAT_200057d0 = 0;
  }
  return;
}
