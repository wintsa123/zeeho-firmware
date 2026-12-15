// 功能：从内存映射 I/O 地址逐 32 位字读取数据到缓冲区（不做字节序转换）。
// 名称：__raw_readsl
// 地址：0xc052d17c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_readsl(uint *param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_3 == 0) {
    return;
  }
  uVar2 = (uint)param_2 & 3;
  if (uVar2 == 0) {
    while (param_3 = param_3 - 4, -1 < (int)param_3) {
      uVar2 = *param_1;
      uVar3 = *param_1;
      uVar4 = *param_1;
      *param_2 = *param_1;
      param_2[1] = uVar2;
      param_2[2] = uVar3;
      param_2[3] = uVar4;
      param_2 = param_2 + 4;
    }
    if ((param_3 & 2) != 0) {
      uVar2 = *param_1;
      *param_2 = *param_1;
      param_2[1] = uVar2;
      param_2 = param_2 + 2;
    }
    if ((param_3 & 1) != 0) {
      *param_2 = *param_1;
    }
    return;
  }
  uVar3 = *param_1;
  *(char *)param_2 = (char)uVar3;
  puVar1 = (uint *)((int)param_2 + 1);
  if (uVar2 < 3) {
    *(char *)((int)param_2 + 1) = (char)(uVar3 >> 8);
    puVar1 = (uint *)((int)param_2 + 2);
    if (uVar2 != 2) {
      *(char *)((int)param_2 + 2) = (char)(uVar3 >> 0x10);
      puVar1 = (uint *)((int)param_2 + 3);
      while( true ) {
        param_3 = param_3 - 1;
        uVar2 = uVar3 >> 0x18;
        if (param_3 == 0) break;
        uVar3 = *param_1;
        *puVar1 = uVar2 | uVar3 << 8;
        puVar1 = puVar1 + 1;
      }
      goto LAB_c052d22e;
    }
    while( true ) {
      param_3 = param_3 - 1;
      uVar2 = uVar3 >> 0x10;
      if (param_3 == 0) break;
      uVar3 = *param_1;
      *puVar1 = uVar2 | uVar3 << 0x10;
      puVar1 = puVar1 + 1;
    }
  }
  else {
    while( true ) {
      param_3 = param_3 - 1;
      uVar2 = uVar3 >> 8;
      if (param_3 == 0) break;
      uVar3 = *param_1;
      *puVar1 = uVar2 | uVar3 << 0x18;
      puVar1 = puVar1 + 1;
    }
    *(char *)((int)puVar1 + 2) = (char)(uVar3 >> 0x18);
  }
  *(char *)((int)puVar1 + 1) = (char)(uVar2 >> 8);
LAB_c052d22e:
  *(char *)puVar1 = (char)uVar2;
  return;
}
