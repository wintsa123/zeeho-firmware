// 功能：检查两个旧存储项是否均空闲，并核对保存状态机阶段。
// 名称：FUN_08025910
// 地址：0x8025910
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08025910(void)

{
  byte bVar1;

  bVar1 = 0;
  do {
    if (*(char *)(bVar1 + 0x2000577c) != '\0') {
      return false;
    }
    bVar1 = bVar1 + 1;
  } while (bVar1 < 2);
  return DAT_200057d0 == '\x01';
}
