// 功能：从内存映射 I/O 地址逐 16 位半字读取数据到缓冲区（不做字节序转换）。
// 名称：__raw_readsw
// 地址：0xc052d24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __raw_readsw(ushort *param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *puVar7;
  uint *puVar8;
  uint uVar9;

  while( true ) {
    if (param_3 == 0) {
      return;
    }
    if (((uint)param_2 & 3) == 0) break;
    if (((uint)param_2 & 1) != 0) {
      if (((uint)param_2 & 2) == 0) {
        puVar8 = (uint *)((int)param_2 + -1);
        uVar9 = (uint)*(byte *)puVar8;
      }
      else {
        uVar1 = *param_1;
        param_3 = param_3 - 1;
        puVar8 = (uint *)((int)param_2 + 1);
        *(char *)param_2 = (char)uVar1;
        uVar9 = (uint)(uVar1 >> 8);
      }
      while (param_3 = param_3 - 2, -1 < (int)param_3) {
        uVar1 = *param_1;
        *puVar8 = uVar9 | (uint)*param_1 << 8 | (uint)uVar1 << 0x18;
        uVar9 = (uint)(uVar1 >> 8);
        puVar8 = puVar8 + 1;
      }
      *(byte *)puVar8 = (byte)uVar9;
      if ((param_3 & 1) != 0) {
        uVar1 = *param_1;
        *(byte *)((int)puVar8 + 1) = (byte)uVar1;
        *(byte *)((int)puVar8 + 2) = (byte)(uVar1 >> 8);
      }
      return;
    }
    param_3 = param_3 - 1;
    *param_2 = *param_1;
    param_2 = param_2 + 1;
  }
  while (param_3 = param_3 - 8, -1 < (int)param_3) {
    uVar1 = *param_1;
    uVar2 = *param_1;
    uVar3 = *param_1;
    uVar4 = *param_1;
    uVar5 = *param_1;
    uVar6 = *param_1;
    *(uint *)param_2 = CONCAT22(*param_1,*param_1);
    *(uint *)(param_2 + 2) = CONCAT22(uVar2,uVar1);
    *(uint *)(param_2 + 4) = CONCAT22(uVar4,uVar3);
    *(uint *)(param_2 + 6) = CONCAT22(uVar6,uVar5);
    param_2 = param_2 + 8;
  }
  if ((param_3 & 4) != 0) {
    uVar1 = *param_1;
    uVar2 = *param_1;
    *(uint *)param_2 = CONCAT22(*param_1,*param_1);
    *(uint *)(param_2 + 2) = CONCAT22(uVar2,uVar1);
    param_2 = param_2 + 4;
  }
  puVar7 = param_2;
  if ((param_3 & 2) != 0) {
    puVar7 = param_2 + 2;
    *(uint *)param_2 = CONCAT22(*param_1,*param_1);
  }
  if ((param_3 & 1) != 0) {
    *puVar7 = *param_1;
  }
  return;
}
