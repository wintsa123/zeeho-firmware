// 功能：处理 TIME_WAIT 套接字的度量保存：根据 tw 状态与时间计算是否把指标写回缓存并设置时间戳。
// 名称：tcp_tw_remember_stamp
// 地址：0xc066f890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_tw_remember_stamp(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar4;
  int *piVar3;
  uint *puVar6;
  uint *puVar5;
  uint uVar7;
  int *piVar8;
  uint auStack_40 [5];
  uint auStack_2c [6];

  if ((short)param_1[4] != 2) {
    if ((short)param_1[4] != 10) {
      return 0;
    }
    if (param_1[0xb] != 0xffff0000 || (param_1[9] != 0 || param_1[10] != 0)) {
      uVar7 = param_1[10] ^ param_1[9] ^ param_1[0xb] ^ param_1[0xc];
      auStack_40[0] = param_1[0xd];
      auStack_40[1] = param_1[0xe];
      auStack_40[2] = param_1[0xf];
      auStack_40[3] = param_1[0x10];
      auStack_2c[0] = param_1[9];
      auStack_2c[1] = param_1[10];
      auStack_2c[2] = param_1[0xb];
      auStack_2c[3] = param_1[0xc];
      goto LAB_c066f8e8;
    }
  }
  uVar7 = *param_1;
  auStack_40[0] = param_1[1];
  auStack_40[1] = 0;
  auStack_2c[0] = uVar7;
  auStack_2c[1] = 0;
LAB_c066f8e8:
  piVar8 = *(int **)(DAT_c0802d40 + (uVar7 * 0x61c88647 >> (0x20U - DAT_c0802d3c & 0xff)) * 4);
  do {
    if (piVar8 == (int *)0x0) {
      return 0;
    }
    if (*(short *)(piVar8 + 5) == 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = 0x10;
    }
    puVar1 = auStack_40;
    piVar3 = piVar8 + 1;
    do {
      piVar4 = piVar3 + 1;
      if (*piVar3 != *puVar1) goto LAB_c066f91e;
      puVar1 = puVar1 + 1;
      piVar3 = piVar4;
    } while (piVar4 != (int *)(iVar2 + (int)(piVar8 + 1)));
    if (*(short *)(piVar8 + 10) == 2) {
      iVar2 = 8;
    }
    else {
      iVar2 = 0x10;
    }
    puVar1 = auStack_2c;
    puVar5 = (uint *)(piVar8 + 6);
    while( true ) {
      puVar6 = puVar5 + 1;
      if (*puVar5 != *puVar1) break;
      puVar1 = puVar1 + 1;
      puVar5 = puVar6;
      if ((uint *)(iVar2 + (int)(piVar8 + 6)) == puVar6) {
        if ((int)(piVar8[0xc] - param_1[0x28]) < 1) {
          uVar7 = param_1[0x2a];
        }
        else {
          iVar2 = get_seconds();
          if (((uint)(iVar2 - piVar8[0xd]) < 0x3d) ||
             (uVar7 = param_1[0x2a], uVar7 < (uint)piVar8[0xd])) {
            return 1;
          }
        }
        piVar8[0xd] = uVar7;
        piVar8[0xc] = param_1[0x28];
        return 1;
      }
    }
LAB_c066f91e:
    piVar8 = (int *)*piVar8;
  } while( true );
}
