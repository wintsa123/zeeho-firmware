// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df05d4，操作全局量 LAB_ram_02df0754、LAB_ram_02df07dc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df06a2
// 地址：0x2df06a2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df06a2(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;

  *param_2 = 1;
  if ((*(int *)(param_1 + 0x9b8) == 0) || (*(int *)(param_1 + 0x9bc) == 0)) {
    return 0xd;
  }
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  for (uVar7 = 0; uVar7 < *(uint *)(param_1 + 0x9b8); uVar7 = uVar7 + 1) {
    iVar1 = FUN_ram_02df05d4(param_1,&local_40,&local_38,1,uVar7 & 0xff);
    if (iVar1 != 1) {
      return iVar1;
    }
  }
  uVar7 = 0;
  do {
    if (*(uint *)(param_1 + 0x9bc) <= uVar7) {
      return 1;
    }
    iVar1 = FUN_ram_02df05d4(param_1,&local_50,&local_48,2,uVar7 & 0xff);
    if (iVar1 != 1) {
      return iVar1;
    }
    uVar8 = 0;
    puVar5 = (uint *)(param_1 + 0x608);
LAB_ram_02df0754:
    if ((uVar8 == *(uint *)(param_1 + 0x6ac)) || (7 < *(uint *)(param_1 + 0x6ac)))
    goto LAB_ram_02df07dc;
    uVar6 = puVar5[1];
    uVar2 = *puVar5;
    if ((local_3c < uVar6) || ((uVar6 == local_3c && (local_40 < uVar2)))) {
      if ((uVar6 <= local_4c) && ((uVar6 != local_4c || (uVar2 <= local_50)))) {
        iVar1 = 0;
        goto LAB_ram_02df07aa;
      }
LAB_ram_02df07d8:
      uVar8 = uVar8 + 1;
      puVar5 = puVar5 + 2;
      goto LAB_ram_02df0754;
    }
    uVar3 = (uint)(uVar2 + puVar5[0x10] < uVar2) + puVar5[0x11] + uVar6;
    iVar1 = 1;
    if ((uVar3 < local_34) || ((local_34 == uVar3 && (uVar2 + puVar5[0x10] < local_38)))) {
      iVar1 = 0;
    }
    if ((local_4c < uVar6) || ((uVar6 == local_4c && (local_50 < uVar2)))) {
LAB_ram_02df07ca:
      iVar4 = 0;
    }
    else {
LAB_ram_02df07aa:
      uVar6 = (uint)(puVar5[0x10] + uVar2 < uVar2) + uVar6 + puVar5[0x11];
      iVar4 = 1;
      if ((uVar6 < local_44) || ((local_44 == uVar6 && (puVar5[0x10] + uVar2 < local_48))))
      goto LAB_ram_02df07ca;
    }
    if (iVar1 == iVar4) goto LAB_ram_02df07d8;
    *param_2 = 0;
LAB_ram_02df07dc:
    if (((local_44 < local_3c) ||
        (((local_3c == local_44 && (local_48 < local_40)) || (local_34 < local_4c)))) ||
       ((local_4c == local_34 && (local_38 < local_50)))) {
      *param_2 = 0;
      return 1;
    }
    uVar7 = uVar7 + 1;
  } while( true );
}
