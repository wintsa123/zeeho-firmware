// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e68798，使用字符串 " "，并访问全局量 LAB_ram_02e6d3c2，根据条件分支处理。
// 名称：FUN_ram_02e6d35a
// 地址：0x2e6d35a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d35a(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int unaff_gp;
  uint local_50 [8];

  FUN_ram_02e6869e(unaff_gp + -0x23764);
  FUN_ram_02e6869e(unaff_gp + -0x23754,0,*param_1,param_1[0x1f]);
  iVar1 = 1;
  pcVar6 = (code *)param_1[0x1f];
  while( true ) {
    if ((((pcVar6 < *(code **)(unaff_gp + -0x23728)) || (*(code **)(unaff_gp + -0x23724) < pcVar6))
        && ((pcVar6 < *(code **)(unaff_gp + -0x23720) || (*(code **)(unaff_gp + -0x2371c) < pcVar6))
           )) || (((uint)pcVar6 & 3) != 0)) goto LAB_ram_02e6d3c2;
    pcVar2 = *(code **)(pcVar6 + -4);
    if ((iVar1 == 1) && ((pcVar2 <= &UNK_ram_02d109af || (&DAT_ram_02e740c2 <= pcVar2)))) {
      pcVar3 = (code *)param_1[0x21];
    }
    else {
      pcVar3 = pcVar2;
      pcVar2 = *(code **)(pcVar6 + -0xc);
    }
    if ((pcVar3 < reset_target) || ((code *)0x2e740c1 < pcVar3)) break;
    uVar7 = (uint)pcVar3 & 0xfffffffe;
    local_50[0] = 0x49000000;
    local_50[1] = 0xff000000;
    local_50[2] = 0x4a000001;
    local_50[3] = 0xfe0f83ff;
    local_50[4] = 0x6400000b;
    local_50[5] = 0xfff0001f;
    local_50[6] = 0x48000000;
    local_50[7] = 0xff000000;
    iVar4 = 0;
    do {
      iVar5 = iVar4 + 8;
      if ((*(uint *)((int)local_50 + iVar4 + 4) &
          ((uint)*(byte *)(uVar7 - 3) << 0x10 | (uint)*(byte *)(uVar7 - 2) << 8 |
           (uint)*(byte *)(uVar7 - 1) | (uint)*(byte *)(uVar7 - 4) << 0x18)) ==
          *(uint *)((int)local_50 + iVar4)) goto LAB_ram_02e6d440;
      iVar4 = iVar5;
    } while (iVar5 != 0x20);
    if ((char)*(byte *)(uVar7 - 2) < '\0') {
      pcVar3 = pcVar3 + -2;
    }
    else {
LAB_ram_02e6d440:
      pcVar3 = pcVar3 + -4;
    }
    FUN_ram_02e6869e(unaff_gp + -0x23754,iVar1,pcVar3,pcVar2);
    if ((((pcVar2 == (code *)0xfffffff8) || ((code *)(unaff_gp + -0x1bd20) == pcVar2)) ||
        (iVar1 + 1 == 0x20)) || (pcVar2 <= pcVar6)) goto LAB_ram_02e6d3c2;
    iVar1 = iVar1 + 1;
    pcVar6 = pcVar2;
  }
  FUN_ram_02e6869e(unaff_gp + -0x23734);
  FUN_ram_02e68798(pcVar6 + -0x10,0x20);
LAB_ram_02e6d3c2:
  FUN_ram_02e6869e("\n");
  return;
}
