// 功能：向 I/O 端口连续写入 32 位字的底层例程，按源指针 4 字节对齐情况拆分或移位拼接数据后写入
// 名称：__raw_writesl
// 地址：0xc052d43c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_writesl(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  if (param_3 == 0) {
    return;
  }
  uVar4 = (uint)param_2 & 3;
  if (uVar4 == 0) {
    uVar4 = 0;
    while (param_3 = param_3 - 4, -1 < (int)param_3) {
      param_4 = *param_2;
      uVar3 = param_2[1];
      uVar4 = param_2[2];
      uVar5 = param_2[3];
      param_2 = param_2 + 4;
      *param_1 = param_4;
      *param_1 = uVar3;
      *param_1 = uVar4;
      *param_1 = uVar5;
    }
    bVar1 = (param_3 & 2) != 0;
    bVar6 = (param_3 & 1) != 0;
    if (bVar1) {
      param_4 = *param_2;
      uVar4 = param_2[1];
      param_2 = param_2 + 2;
      *param_1 = param_4;
    }
    if (bVar6) {
      param_4 = *param_2;
    }
    if (bVar1) {
      *param_1 = uVar4;
    }
    if (bVar6) {
      *param_1 = param_4;
    }
    return;
  }
  puVar2 = (uint *)((uint)param_2 & 0xfffffffc) + 1;
  uVar3 = *(uint *)((uint)param_2 & 0xfffffffc);
  if (uVar4 < 2) {
    do {
      uVar4 = uVar3 >> 8;
      uVar3 = *puVar2;
      param_3 = param_3 - 1;
      *param_1 = uVar4 | uVar3 << 0x18;
      puVar2 = puVar2 + 1;
    } while (param_3 != 0);
    return;
  }
  if (uVar4 < 3) {
    do {
      uVar4 = uVar3 >> 0x10;
      uVar3 = *puVar2;
      param_3 = param_3 - 1;
      *param_1 = uVar4 | uVar3 << 0x10;
      puVar2 = puVar2 + 1;
    } while (param_3 != 0);
    return;
  }
  do {
    uVar4 = uVar3 >> 0x18;
    uVar3 = *puVar2;
    param_3 = param_3 - 1;
    *param_1 = uVar4 | uVar3 << 8;
    puVar2 = puVar2 + 1;
  } while (param_3 != 0);
  return;
}
