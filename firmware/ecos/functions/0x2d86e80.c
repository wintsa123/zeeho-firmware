// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e484da、FUN_ram_02d80a14、FUN_ram_02e472a8、FUN_ram_02e4831e，使用字符串 "[Aud_Timer] Null address, UpdateDecodeAnchor …"，并访问全局量 LAB_ram_02d86f34，根据条件分支处理。
// 名称：FUN_ram_02d86e80
// 地址：0x2d86e80
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d86e80(int param_1,int param_2)

{
  undefined1 uVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int unaff_gp;
  int local_34;

  if ((param_2 == 0) || (param_1 == 0)) {
    if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
      pcVar3 = "[Aud_Timer] Null address, UpdateDecodeAnchor return! Line:%d\n";
      uVar6 = 0x15a9;
LAB_ram_02d86f34:
      FUN_ram_02e6869e(pcVar3,uVar6);
      return;
    }
  }
  else if (*(char *)(param_2 + 0x40e) == '\0') {
    uVar1 = *(undefined1 *)(param_1 + 0x1b0);
    iVar11 = *(int *)(param_1 + 0x124);
    puVar9 = (uint *)(*(int *)(param_1 + 0x118) + iVar11 * 0x18);
    iVar4 = FUN_ram_02e484da(uVar1);
    if (iVar4 == 0) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
        pcVar3 = "[Aud_Timer] BS start address error, UpdateDecodeAnchor return! Line:%d\n";
        uVar6 = 0x15ba;
        goto LAB_ram_02d86f34;
      }
    }
    else if ((iVar11 == *(int *)(param_1 + 0x120)) && (iVar5 = FUN_ram_02d80a14(), iVar5 == 0)) {
      if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
        pcVar3 = "[Aud_Timer] No invalid anchor, UpdateDecodeAnchor return! Line:%d\n";
        uVar6 = 0x15c3;
        goto LAB_ram_02d86f34;
      }
    }
    else {
      bVar2 = false;
      iVar5 = 0;
      uVar7 = 0;
      uVar13 = 0;
      do {
        FUN_ram_02e472a8(0x19,uVar1,param_1 + 0x1c0);
        FUN_ram_02e4831e(uVar1,&local_34);
        uVar8 = *puVar9;
        uVar12 = iVar4 + local_34;
        uVar10 = puVar9[4];
        *(uint *)(param_1 + 0x1bc) = uVar12;
        if (uVar8 < uVar10) {
          uVar7 = uVar8;
          uVar8 = uVar10;
LAB_ram_02d86fae:
          uVar10 = uVar7;
          if ((uVar10 <= uVar12) && (uVar12 <= uVar8)) {
LAB_ram_02d86fe2:
            uVar7 = puVar9[3];
            *(uint *)(param_2 + 0x348) = puVar9[2];
            *(uint *)(param_2 + 0x34c) = uVar7;
            *(int *)(param_1 + 0x124) = iVar11;
LAB_ram_02d86fd0:
            FUN_ram_02d850c2(param_2);
            break;
          }
          iVar5 = FUN_ram_02d80a14();
          if ((iVar5 != 0) && (uVar12 == uVar8)) goto LAB_ram_02d86fc2;
          bVar2 = false;
LAB_ram_02d87008:
          iVar11 = (iVar11 + 1) % 0x800;
          puVar9 = (uint *)(*(int *)(param_1 + 0x118) + iVar11 * 0x18);
          iVar5 = (*(int *)(param_1 + 0x120) + 1) % 0x800;
        }
        else {
          if (uVar10 < uVar8) {
            bVar2 = true;
LAB_ram_02d86fde:
            if ((uVar12 <= uVar10) || (uVar8 <= uVar12)) goto LAB_ram_02d86fe2;
            iVar5 = FUN_ram_02d80a14();
            if ((iVar5 == 0) || (uVar12 != uVar10)) goto LAB_ram_02d87008;
LAB_ram_02d86fc2:
            *(int *)(param_1 + 0x124) = (iVar11 + 1) % 0x800;
            goto LAB_ram_02d86fd0;
          }
          if (uVar10 != uVar8) {
            uVar10 = uVar7;
            uVar8 = uVar13;
            if (!bVar2) goto LAB_ram_02d86fae;
            goto LAB_ram_02d86fde;
          }
          iVar11 = (iVar11 + 1) % 0x800;
          puVar9 = (uint *)(*(int *)(param_1 + 0x118) + iVar11 * 0x18);
          uVar10 = uVar7;
          uVar8 = uVar13;
        }
        uVar7 = uVar10;
        uVar13 = uVar8;
      } while (iVar11 != iVar5);
      FUN_ram_02d856d6(param_1,param_2);
    }
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0xa000) {
    pcVar3 = "[Aud_Timer] Disable update decode anchor, UpdateDecodeAnchor return! Line:%d\n";
    uVar6 = 0x15af;
    goto LAB_ram_02d86f34;
  }
  return;
}
