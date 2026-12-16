// 功能：解析传输控制字节，按寻址方式选首字节或第二字节。返回 1 至 4 分别表示单帧、首帧、连续帧和流控帧，返回零表示未分类。
// 名称：FUN_08017954
// 地址：0x8017954
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08017954(char *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;

  if (*param_1 == '\0') {
    bVar1 = *(byte *)(*param_2 + 1);
  }
  else {
    if (*param_1 != '\x01') {
      bVar1 = 0;
      goto LAB_08017972;
    }
    bVar1 = *(byte *)*param_2;
  }
  if ((bVar1 & 0xc0) != 0) {
    return 0;
  }
LAB_08017972:
  // 0x8017984、0x8017994、0x80179a8 分别将 2、4、3 装入 r0，调用者按类别分派。
  bVar3 = bVar1 & 0x30;
  if (bVar3 == 0x20) {
    return 3;
  }
  if (bVar3 < 0x21) {
    if (bVar3 == 0) {
      return bVar1 < 8;
    }
    if (bVar3 == 0x10) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    return uVar2;
  }
  if (bVar3 != 0x30) {
    return 0;
  }
  if ((bVar1 & 0xf) < 3) {
    uVar2 = 4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
