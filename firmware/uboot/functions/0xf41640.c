// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45634，操作全局量 LAB_00f4172c、LAB_00f4179c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f41640
// 地址：0xf41640
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f41640(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r2;
  int iVar4;
  uint uVar5;
  byte bVar6;
  short *psVar7;
  uint uVar8;

  puVar1 = (undefined1 *)((int)param_2 + 9);
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    uVar8 = 0;
    do {
      uVar2 = (uint)*(byte *)(iVar4 + uVar8);
      uVar8 = uVar8 + 1;
      if (uVar2 != 0x20) {
        if (uVar2 == 5) {
          uVar2 = 0xe5;
        }
        if (uVar8 == 9) {
          *puVar1 = 0x2e;
          puVar1 = puVar1 + 1;
        }
        if (uVar2 - 0x41 < 0x1a) {
          if (uVar8 < 9) {
            bVar6 = 8;
          }
          else {
            bVar6 = 0x10;
          }
          if ((bVar6 & *(byte *)(iVar4 + 0xc)) != 0) {
            uVar2 = uVar2 + 0x20 & 0xff;
          }
        }
        *puVar1 = (char)uVar2;
        puVar1 = puVar1 + 1;
      }
    } while (uVar8 != 0xb);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(iVar4 + 0xb);
    *param_2 = (uint)*(byte *)(iVar4 + 0x1e) << 0x10 | (uint)*(byte *)(iVar4 + 0x1f) << 0x18 |
               (uint)*(byte *)(iVar4 + 0x1c) | (uint)*(byte *)(iVar4 + 0x1d) << 8;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(iVar4 + 0x18);
    *(undefined2 *)((int)param_2 + 6) = *(undefined2 *)(iVar4 + 0x16);
  }
  uVar8 = 0;
  *puVar1 = 0;
  uVar2 = param_2[6];
  if (uVar2 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (param_2[7] != 0)) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x20);
    uVar5 = 0xffff;
    if (uVar3 != 0xffff) {
      psVar7 = *(short **)(param_1 + 0x1c);
      while( true ) {
        if (*psVar7 == 0) break;
        uVar3 = FUN_00f45634(*psVar7,0,uVar3,uVar5,param_4);
        if (uVar3 == 0) goto LAB_00f4172c;
        if (0xff < uVar3) {
          *(char *)(uVar2 + uVar8) = (char)(uVar3 >> 8);
          uVar8 = uVar8 + 1;
        }
        uVar5 = param_2[7] - 1;
        if (uVar5 <= uVar8) goto LAB_00f4172c;
        *(char *)(uVar2 + uVar8) = (char)uVar3;
        uVar8 = uVar8 + 1;
        uVar3 = extraout_r2;
        psVar7 = psVar7 + 1;
      }
      goto LAB_00f4179c;
    }
  }
LAB_00f4172c:
  uVar8 = 0;
LAB_00f4179c:
  *(undefined1 *)(uVar2 + uVar8) = 0;
  return;
}
