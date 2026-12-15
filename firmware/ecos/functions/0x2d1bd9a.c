// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02d1bb26、FUN_ram_02d114ec、FUN_ram_02e6869e，使用字符串 "%3u %16s 0x%08X 0x%08X 0x%08X %2u %2u %6u %6u…"，并访问全局量 LAB_ram_02d1bdce，根据条件分支处理。
// 名称：FUN_ram_02d1bd9a
// 地址：0x2d1bd9a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1bd9a(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int *piVar16;
  undefined4 uVar17;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;

  if (param_1 == (int *)0x0) {
    return 1;
  }
  uVar10 = FUN_ram_02d1bb36();
  uVar14 = 0;
  iVar11 = *param_1;
  puVar15 = (undefined4 *)(iVar11 + 0x2c);
  do {
    if (*(byte *)(iVar11 + 0x24) <= uVar14) {
      uVar17 = 0;
LAB_ram_02d1bdce:
      uVar12 = *(undefined4 *)(iVar11 + 0x28);
      iStack_84 = param_1[1];
      iStack_80 = param_1[2];
      iStack_7c = param_1[3];
      iStack_78 = param_1[4];
      uStack_74 = param_1[5];
      local_70 = param_1[6];
      local_6c = param_1[7];
      local_68 = param_1[8];
      local_64 = param_1[9];
      local_60 = param_1[10];
      local_5c = param_1[0xb];
      local_58 = param_1[0xc];
      local_54 = param_1[0xd];
      local_50 = param_1[0xe];
      local_4c = param_1[0xf];
      local_48 = param_1[0x10];
      local_44 = param_1[0x11];
      local_40 = param_1[0x12];
      local_3c = param_1[0x13];
      local_38 = param_1[0x14];
      iStack_34 = param_1[0x15];
      FUN_ram_02d1bb26(uVar10);
      iVar8 = local_40;
      iVar4 = local_60;
      iVar3 = local_64;
      iVar2 = local_68;
      iVar1 = local_6c;
      iVar11 = local_70;
      uVar14 = uStack_74 >> 8;
      if (local_40 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_ram_02d114ec(local_50,local_4c,local_40,0);
      }
      iVar9 = local_3c;
      iVar7 = local_54;
      iVar6 = local_58;
      iVar5 = local_5c;
      if (local_3c == 0) {
        uVar13 = 0;
      }
      else {
        uVar13 = FUN_ram_02d114ec(local_48,local_44,local_3c,0);
      }
      FUN_ram_02e6869e("%3u %16s 0x%08X 0x%08X 0x%08X %2u %2u %6u %6u %6u %6u %10u %6u %6u %6u %6u %10u\n"
                       ,uVar12,&iStack_84,param_1,iVar11,iVar1,uVar17,uVar14 & 0xff,iVar4,iVar3,
                       iVar2,uVar10,iVar8,iVar7,iVar6,iVar5,uVar13,iVar9);
      return 0;
    }
    piVar16 = (int *)*puVar15;
    puVar15 = puVar15 + 1;
    if (param_1 == piVar16) {
      uVar17 = 1;
      goto LAB_ram_02d1bdce;
    }
    uVar14 = uVar14 + 1;
  } while( true );
}
