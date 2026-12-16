// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8e956、FUN_ram_02da17a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d9128c
// 地址：0x2d9128c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d9128c(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  ushort uVar8;

  iVar5 = *(int *)(param_2 + 0x2d560);
  if (iVar5 != 1) {
    *(undefined2 *)(param_2 + 0x2d294) = 0;
  }
  else {
    uVar3 = CONCAT11(*(undefined1 *)(param_2 + 0x2d5a7),*(undefined1 *)(param_2 + 0x2d5ad));
    *(undefined2 *)(param_2 + 0x2d294) = uVar3;
    *(undefined2 *)(param_2 + *(int *)(param_2 + 0x58) * 0x54 + 0xaa) = uVar3;
  }
  uVar1 = *(ushort *)(param_2 + 0x2d5c6);
  uVar2 = *(ushort *)(param_2 + 0x2d5ca);
  uVar6 = 1;
  do {
    if ((uint)(((int)(uVar2 + 0xf) >> 4) * ((int)(uVar1 + 0xf) >> 4)) <= (uint)(1 << (uVar6 & 0x1f))
       ) break;
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0xe);
  uVar4 = (ushort)(iVar5 == 1) << 1;
  *(ushort *)(param_2 + 0x2d28e) =
       (ushort)*(byte *)(param_2 + 0x2d5a6) << 8 | 1 | (ushort)(uVar6 << 4);
  uVar8 = (ushort)*(byte *)(param_2 + 0x2d5af) << 8 | (ushort)*(byte *)(param_2 + 0x2d5e0) << 6 |
          (ushort)*(byte *)(param_2 + 0x2d5b1) << 4 | (ushort)*(byte *)(param_2 + 0x2d55f) << 2 |
          (ushort)*(byte *)(param_2 + 0x2d55e) | uVar4;
  *(ushort *)(param_2 + 0x2d290) = uVar8;
  if (*(char *)(param_2 + 0x2d5e6) != '\0') {
    *(ushort *)(param_2 + 0x2d290) = uVar8 | 8;
  }
  *(ushort *)(param_2 + 0x2d292) = (ushort)*(byte *)(param_2 + 0x2d5d9);
  if (iVar5 == 0) {
    uVar6 = 1;
  }
  else {
    uVar6 = (uint)(iVar5 == 5);
  }
  if (*(byte *)(param_2 + 0x2d5af) == 0) {
    uVar8 = 8;
  }
  else {
    uVar8 = 0;
  }
  uVar7 = 0;
  if (uVar6 == 0) {
    uVar7 = 2;
  }
  *(ushort *)(param_2 + 0x2d5da) =
       uVar8 | (ushort)(uVar6 << 4) | (ushort)(uVar6 << 2) | (ushort)*(byte *)(param_2 + 0x2d55f) |
       uVar7;
  uVar4 = uVar4 | *(byte *)(param_2 + 0x2d5a5);
  *(ushort *)(param_2 + 0x2d296) = uVar4;
  *(ushort *)(param_2 + *(int *)(param_2 + 0x58) * 0x54 + 0xac) = uVar4;
  if (*(char *)(param_2 + 0x2d565) != '\0') {
    FUN_ram_02d8e956((uint)uVar2,(uint)uVar1);
    if (*(char *)(param_2 + 0x2d4c4) != '\0') {
      uVar6 = ((*(int *)(param_2 + 0x2d5dc) + *(uint *)(param_2 + 0x2d4c8)) - 1) /
              *(uint *)(param_2 + 0x2d4c8);
      if ((uVar6 == 0x18) || (uVar6 == 0x19)) {
        FUN_ram_02da17a4(uVar6,1,*(undefined4 *)(param_1 + 0x1c));
        *(uint *)(param_2 + 0x2d2b0) = uVar6;
        *(undefined4 *)(param_2 + 0x2d2b4) = 1;
        *(char *)(param_2 + 0x2d5e1) = (char)uVar6;
        *(undefined1 *)(param_2 + 0x2d5e2) = 0;
        return;
      }
      FUN_ram_02da17a4(30000,0x3e9,*(undefined4 *)(param_1 + 0x1c));
      *(undefined4 *)(param_2 + 0x2d2b0) = 30000;
      *(undefined4 *)(param_2 + 0x2d2b4) = 0x3e9;
      *(undefined1 *)(param_2 + 0x2d5e2) = 1;
      *(undefined1 *)(param_2 + 0x2d5e1) = 0x1e;
    }
  }
  return;
}
