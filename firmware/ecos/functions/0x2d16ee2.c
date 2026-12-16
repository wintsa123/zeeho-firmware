// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e，使用字符串 "March test addr = 0x%08X ~ 0x%08X "，并访问全局量 LAB_ram_02d17010，根据条件分支处理。
// 名称：FUN_ram_02d16ee2
// 地址：0x2d16ee2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d16ee2(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *local_64;
  int local_60 [12];

  iVar9 = 0;
  local_64 = (int *)0x0;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0xf;
  local_60[3] = 0;
  local_60[4] = 0xf;
  local_60[5] = 0;
  local_60[6] = 5;
  local_60[7] = 10;
  local_60[8] = 5;
  local_60[9] = 3;
  local_60[10] = 0xc;
  local_60[0xb] = 3;
  uVar2 = FUN_ram_02d16bb0(param_1 + 8,&local_64);
  FUN_ram_02d16bb0(uVar2,local_60);
  piVar1 = local_64;
  piVar8 = local_64 + local_60[0] * 0x400;
  FUN_ram_02e6869e("March test addr = 0x%08X ~ 0x%08X\n",local_64,piVar8);
  do {
    FUN_ram_02e6869e("testlen =%3d Kb\n",local_60[0]);
    FUN_ram_02e6869e("\n---------- loop_cnt: %u ----------\n",iVar9);
    iVar7 = 0;
    do {
      uVar6 = 0;
      FUN_ram_02e6869e("\n---- testbyte: %u ------\n",iVar7);
      uVar11 = iVar7 << 2;
      uVar10 = 0xffffffff;
      iVar3 = 0;
      do {
        if (uVar6 == 0) {
          for (piVar5 = piVar8 + -1; (piVar1 <= piVar5 && (piVar5 < piVar8)); piVar5 = piVar5 + -1)
          {
            *piVar5 = local_60[1];
          }
        }
        else if (((uVar10 < 2) || ((uVar6 & 0xfffffffd) == 5)) || (uVar6 == 9)) {
          piVar5 = piVar1;
          do {
            if (piVar8 <= piVar5) break;
            if (*piVar5 != local_60[uVar10 + 1] << (uVar11 & 0x1f)) {
              pcVar4 = "Error @ 0x%08X, 0x%08X != 0x%08X (expected)\n";
              goto LAB_ram_02d17010;
            }
            *piVar5 = local_60[uVar6 + 1] << (uVar11 & 0x1f);
            piVar5 = piVar5 + 1;
          } while (piVar1 <= piVar5);
        }
        else if (((uVar6 - 3 < 2) || (uVar6 == 6)) || ((uVar6 == 8 || (uVar6 - 10 < 2)))) {
          piVar5 = piVar8 + -1;
LAB_ram_02d16ff2:
          if ((piVar1 <= piVar5) && (piVar5 < piVar8)) {
            if (*piVar5 == local_60[uVar10 + 1] << (uVar11 & 0x1f)) goto LAB_ram_02d16fe2;
            pcVar4 = "Error @ 0x%08X, 0x%8x != 0x%08X (expected)\n";
LAB_ram_02d17010:
            FUN_ram_02e6869e(pcVar4);
            iVar3 = -1;
          }
        }
        uVar6 = uVar6 + 1;
        uVar10 = uVar10 + 1;
      } while (uVar6 != 0xc);
      iVar7 = iVar7 + 1;
    } while ((iVar7 != 8) && (iVar3 == 0));
    iVar9 = iVar9 + 1;
    if (iVar3 != 0) {
      return 0;
    }
  } while( true );
LAB_ram_02d16fe2:
  if (uVar6 != 0xb) {
    *piVar5 = local_60[uVar6 + 1] << (uVar11 & 0x1f);
  }
  piVar5 = piVar5 + -1;
  goto LAB_ram_02d16ff2;
}
