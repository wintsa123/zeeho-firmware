// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a41a、FUN_ram_02d1a55c、FUN_ram_02d7e090、FUN_ram_02e6869e、FUN_ram_02d7ea78，使用字符串 "[AVD] reset abort @ line: %u "，并访问全局量 LAB_ram_02d7ed52，根据条件分支处理。
// 名称：FUN_ram_02d7ec40
// 地址：0x2d7ec40
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7ec40(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int unaff_gp;

  iVar7 = 0;
  piVar8 = (int *)(param_1 + 0xc4);
  do {
    if ((int)(uint)*(byte *)(param_1 + 200) <= iVar7) {
      *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x1407;
      return 0;
    }
    iVar5 = *piVar8;
    piVar8 = piVar8 + 1;
    if (*(char *)(iVar5 + 0xc) != '\x01') {
      puVar6 = *(undefined4 **)(iVar5 + 0x1c);
      if (((*(uint *)(iVar5 + 0x24) & 1) != 0) && (*(int *)(unaff_gp + -0x1defc) != 0x520)) {
        *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 2;
        *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffffe;
        FUN_ram_02d1a41a(*(undefined4 *)(iVar5 + 0xb0));
        if (0 < *(int *)(iVar5 + 0xa8)) {
          *(int *)(iVar5 + 0xac) = *(int *)(iVar5 + 0xac) + 1;
          *(int *)(iVar5 + 0xa8) = *(int *)(iVar5 + 0xa8) + -1;
        }
        FUN_ram_02d1a55c(*(undefined4 *)(iVar5 + 0xb0));
        *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x13c9;
        if ((*(uint *)(iVar5 + 0x24) >> 1 & 1) != 0) {
          iVar1 = FUN_ram_02d7e090(iVar5);
          if (iVar1 != 0) {
            uVar4 = 0x13d2;
LAB_ram_02d7ed52:
            FUN_ram_02e6869e("[AVD] reset abort @ line: %u\n",uVar4);
            return 0xffffffff;
          }
          pcVar3 = *(code **)(puVar6[3] + 0xc);
          if (pcVar3 != (code *)0x0) {
            (*pcVar3)(*(undefined4 *)(puVar6[3] + 0x10));
          }
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *(undefined4 *)(puVar6[0x43] + 0x94) = 0;
          *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) & 0xfffffffd;
        }
      }
      *(undefined4 *)(unaff_gp + -0x1e1ec) = 0x13e7;
      for (iVar1 = 0; iVar1 < *(int *)(iVar5 + 0x80); iVar1 = iVar1 + 1) {
        iVar2 = FUN_ram_02d7ea78(iVar5,*(undefined4 *)(iVar5 + iVar1 * 0x10 + 0x54));
        if (iVar2 == -1) {
          uVar4 = 0x13ef;
          goto LAB_ram_02d7ed52;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
