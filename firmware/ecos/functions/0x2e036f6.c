// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e03616、FUN_ram_02e6869e、end，使用字符串 "Error status, adjust goto time:%d[%d] "，并访问全局量 LAB_ram_02e0380a，根据条件分支处理。
// 名称：FUN_ram_02e036f6
// 地址：0x2e036f6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e036f6(int param_1,int param_2,uint *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  *param_3 = *(uint *)(param_1 + 0x18) & 0xfffffe00;
  param_3[1] = *(uint *)(param_1 + 0x1c);
  iVar1 = FUN_ram_02e03616();
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  uVar8 = (iVar1 + param_2) * 1000;
  if (param_4 == 1) {
    if (param_2 < 0) {
      *(uint *)(param_1 + 0x13c) = uVar8;
      uVar8 = uVar8 - 2000;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x13c);
      if (uVar8 < uVar6) {
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) + 1;
        uVar8 = uVar6;
      }
      if (uVar6 == uVar8) {
        uVar8 = uVar8 + *(int *)(param_1 + 0x138) * 6000;
        iVar1 = *(int *)(param_1 + 0x138) + 1;
      }
      else {
        *(uint *)(param_1 + 0x13c) = uVar8;
        iVar1 = 1;
        uVar8 = uVar8 + 2000;
      }
      *(int *)(param_1 + 0x138) = iVar1;
    }
    FUN_ram_02e6869e("Error status, adjust goto time:%d[%d]\n",uVar8,
                     *(undefined4 *)(param_1 + 0x134));
  }
  if ((int)uVar8 < 1) {
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x18) & 0x1ff;
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0;
    *(undefined2 *)(param_1 + 0x20c) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
LAB_ram_02e0380a:
    *(uint *)(param_1 + 0x130) = uVar8;
    return 1;
  }
  if (uVar8 < *(uint *)(param_1 + 0x134)) {
    if ((*(uint *)(param_1 + 0x4c) & 2) == 0) {
      puVar3 = *(uint **)(param_1 + 0x15c);
      for (iVar1 = 0; iVar1 != *(int *)(param_1 + 0x158); iVar1 = iVar1 + 1) {
        if (uVar8 < *puVar3) {
          puVar4 = puVar3;
          if ((param_2 < 0) && (puVar4 = puVar3 + -3, iVar1 == 1)) {
            uVar8 = puVar3[-1];
            *param_3 = uVar8 & 0xfffffe00;
            param_3[1] = 0;
            *(uint *)(param_1 + 0x120) = uVar8 & 0x1ff;
            uVar8 = puVar3[-3];
            *(undefined4 *)(param_1 + 0x11c) = 0;
            *(undefined2 *)(param_1 + 0x20c) = 0;
            *(uint *)(param_1 + 0x130) = uVar8;
            return 1;
          }
          uVar6 = puVar4[2];
          *param_3 = uVar6 & 0xfffffe00;
          param_3[1] = 0;
          *(uint *)(param_1 + 0x120) = uVar6 & 0x1ff;
          *(undefined4 *)(param_1 + 0x11c) = 0;
          *(undefined2 *)(param_1 + 0x20c) = 0;
          uVar6 = *puVar4;
          goto LAB_ram_02e038c2;
        }
        puVar3 = puVar3 + 3;
      }
    }
    else {
      puVar3 = *(uint **)(param_1 + 0x154);
      for (uVar6 = 0; uVar6 != *(uint *)(param_1 + 0x150); uVar6 = uVar6 + 1) {
        if (uVar8 < puVar3[1]) {
          uVar5 = *(uint *)(param_1 + 0x4c) >> 4 & 1;
          puVar4 = puVar3;
          uVar7 = uVar6;
          if (-1 < param_2) goto LAB_ram_02e0381c;
          uVar7 = uVar6 - 1;
          puVar4 = puVar3 + -3;
          if (uVar7 == *(uint *)(param_1 + 0x14c)) {
            if (uVar7 != 0) {
              uVar7 = uVar6 - 2;
              puVar4 = puVar3 + -6;
              goto LAB_ram_02e037e2;
            }
          }
          else {
LAB_ram_02e037e2:
            if (uVar7 != 0) {
LAB_ram_02e0381c:
              if ((uVar7 == *(uint *)(param_1 + 0x14c)) && (uVar7 < *(uint *)(param_1 + 0x150) - 1))
              {
                uVar7 = uVar7 + 1;
                puVar4 = puVar4 + 3;
              }
              uVar6 = puVar4[2];
              *(uint *)(param_1 + 0x14c) = uVar7;
              *param_3 = uVar6 & 0xfffffe00;
              param_3[1] = 0;
              *(uint *)(param_1 + 0x120) = uVar6 & 0x1ff;
              uVar6 = puVar4[1];
              *(undefined4 *)(param_1 + 0x11c) = 0;
              *(undefined2 *)(param_1 + 0x20c) = 0;
              *(uint *)(param_1 + 300) = uVar6;
              if (uVar5 != 0) {
                uVar6 = *puVar4;
LAB_ram_02e038c2:
                *(uint *)(param_1 + 0x130) = uVar6;
              }
              *(uint *)(param_1 + 0x140) = uVar8;
              return 0;
            }
          }
          uVar8 = puVar4[2];
          *param_3 = uVar8 & 0xfffffe00;
          param_3[1] = 0;
          *(uint *)(param_1 + 0x120) = uVar8 & 0x1ff;
          uVar8 = puVar4[1];
          *(undefined4 *)(param_1 + 0x11c) = 0;
          *(undefined2 *)(param_1 + 0x20c) = 0;
          *(uint *)(param_1 + 300) = uVar8;
          if (uVar5 == 0) {
            return 1;
          }
          uVar8 = *puVar4;
          goto LAB_ram_02e0380a;
        }
        puVar3 = puVar3 + 3;
      }
    }
    pcVar2 = "Find no index,  file end (%d)\n";
  }
  else {
    pcVar2 = "speed>0,  file end (%d)\n";
  }
  FUN_ram_02e6869e(pcVar2);
  return 2;
}
