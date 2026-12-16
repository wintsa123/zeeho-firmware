// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e6c108、FUN_ram_02e65716、FUN_ram_02d1acd0、FUN_ram_02d1a3fe，操作全局量 LAB_ram_02e6241e、LAB_ram_02e6269c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e62348
// 地址：0x2e62348
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e62348(undefined4 param_1)

{
  ushort uVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  int unaff_gp;
  char *local_3c;
  int local_38;
  int local_34;

  FUN_ram_02e6339a(unaff_gp + -0x25e84,unaff_gp + -0x25328);
  uVar4 = FUN_ram_02e6c108(param_1);
  if (0xb < uVar4) {
    puVar5 = (undefined4 *)FUN_ram_02e65716();
    *puVar5 = 0x3c;
    return -1;
  }
  if (*(char *)(unaff_gp + -0x1e30e) == '\0') {
    FUN_ram_02d1acd0(unaff_gp + -0x25e78,0x20,0x20,unaff_gp + -0x1de78);
    FUN_ram_02d1acd0(unaff_gp + -0x25e64,2,2,unaff_gp + -0x1de7c);
    FUN_ram_02d1a3fe(unaff_gp + -0x25e50,unaff_gp + -0x1de70);
    FUN_ram_02d1a3fe(unaff_gp + -0x25e78,unaff_gp + -0x1de74);
    FUN_ram_02d1a3fe(unaff_gp + -0x25e44,unaff_gp + -0x1de6c);
  }
  iVar6 = FUN_ram_02e63966();
  if (iVar6 == -1) {
    puVar5 = (undefined4 *)FUN_ram_02e65716();
    *puVar5 = 0x17;
    uVar11 = 0x29;
    iVar7 = unaff_gp + -0x25e34;
  }
  else {
    iVar7 = unaff_gp + 0x210f0;
    puVar13 = (undefined4 *)(iVar7 + iVar6 * 0x34);
    FUN_ram_02d10b6c(puVar13,0);
    puVar5 = (undefined4 *)FUN_ram_02e65716();
    uVar11 = FUN_ram_02e632b0(param_1,iVar6);
    *puVar5 = uVar11;
    piVar8 = (int *)FUN_ram_02e65716();
    iVar14 = *piVar8;
    if (iVar14 == 0) {
      iVar9 = FUN_ram_02d1b4fc(0x416);
      if (iVar9 == 0) {
        FUN_ram_02e6869e(unaff_gp + -0x25dd0,unaff_gp + -0x25e08,0x39);
        puVar5 = (undefined4 *)FUN_ram_02e65716();
        uVar11 = 0xc;
      }
      else {
        local_34 = 2;
        local_38 = iVar9;
        puVar5 = (undefined4 *)FUN_ram_02e65716();
        uVar11 = FUN_ram_02e67f8a(*puVar13,0x200f,&local_38,0);
        *puVar5 = uVar11;
        piVar8 = (int *)FUN_ram_02e65716();
        if (*piVar8 == 0) {
          uVar1 = *(ushort *)(iVar9 + 0xc);
          uVar4 = 0xffffffff;
          for (iVar14 = 1; iVar14 <= (int)(uint)uVar1; iVar14 = iVar14 + 1) {
            iVar10 = iVar9 + iVar14 * 10;
            uVar12 = (uint)*(byte *)(iVar10 + 0x10);
            if (uVar4 != uVar12) {
              uVar4 = *(uint *)(iVar10 + 0x12);
              puVar13[4] = ((uVar4 & 0xff) - 0x96) + (uVar4 >> 0x10 & 0xff) * 0x1194 +
                           (uVar4 >> 8 & 0xff) * 0x4b;
            }
            uVar4 = uVar12;
          }
        }
        else {
          local_38 = iVar9;
          local_34 = iVar14;
          puVar5 = (undefined4 *)FUN_ram_02e65716();
          uVar11 = FUN_ram_02e67f8a(*puVar13,0x200f,&local_38,0);
          *puVar5 = uVar11;
          piVar8 = (int *)FUN_ram_02e65716();
          if (*piVar8 == 0) {
            puVar13[4] = *(undefined4 *)(iVar9 + (uint)*(ushort *)(iVar9 + 0xc) * 10 + 0x12);
          }
        }
        FUN_ram_02e6339a(unaff_gp + -0x25da4,*(undefined4 *)(iVar7 + iVar6 * 0x34 + 0x10),
                         *(undefined2 *)(iVar9 + 0xc));
        FUN_ram_02d1b5ec(iVar9);
        if (*(char *)(unaff_gp + -0x1e30e) == '\0') {
          puVar5 = (undefined4 *)FUN_ram_02e65716();
          uVar11 = FUN_ram_02e64b3c(iVar6);
          *puVar5 = uVar11;
          piVar8 = (int *)FUN_ram_02e65716();
          if (*piVar8 != 0) {
            iVar7 = unaff_gp + -0x25d7c;
            uVar11 = 100;
            goto LAB_ram_02e6241e;
          }
        }
        iVar14 = iVar7 + iVar6 * 0x34;
        for (uVar4 = *(int *)(iVar14 + 0x10) + 0x10; uVar4 < *(int *)(iVar14 + 0x10) + 0x20U;
            uVar4 = uVar4 + 1) {
          puVar5 = (undefined4 *)FUN_ram_02e65716();
          uVar11 = FUN_ram_02e64c68(iVar6,uVar4,&local_3c);
          *puVar5 = uVar11;
          piVar8 = (int *)FUN_ram_02e65716();
          pcVar3 = local_3c;
          if (*piVar8 != 0) {
            iVar7 = unaff_gp + -0x25d4c;
            uVar11 = 0x6e;
            goto LAB_ram_02e6241e;
          }
          iVar9 = FUN_ram_02e6c046(local_3c + 1,unaff_gp + -0x25d20,5);
          if (iVar9 == 0) {
            cVar2 = *pcVar3;
            if (cVar2 == -1) {
              local_3c = pcVar3;
LAB_ram_02e6269c:
              FUN_ram_02e64f12(iVar6,local_3c);
              break;
            }
            if (cVar2 == '\x01') {
              FUN_ram_02e6c0e8(iVar6 * 0x34 + unaff_gp + 0x21118,param_1);
              *(uint *)(iVar14 + 0x14) = uVar4;
              uVar11 = FUN_ram_02e622bc(pcVar3 + 0x50);
              *(undefined4 *)(iVar14 + 0x1c) = uVar11;
              FUN_ram_02e6339a(unaff_gp + -0x25d18,uVar4,uVar11);
              uVar11 = FUN_ram_02e622bc(pcVar3 + 0x9e);
              *(undefined4 *)(iVar14 + 0x24) = uVar11;
            }
            else if (cVar2 == '\x02') {
              *(uint *)(iVar14 + 0x18) = uVar4;
              FUN_ram_02e6339a(unaff_gp + -0x25cd8,uVar4);
              if ((pcVar3[0x58] == '%') && (pcVar3[0x59] == '/')) {
                cVar2 = pcVar3[0x5a];
                if (cVar2 == 'C') {
                  *(undefined4 *)(iVar14 + 0x20) = 2;
                }
                else {
                  if (cVar2 == 'E') {
                    uVar11 = 3;
                  }
                  else {
                    if (cVar2 != '@') {
                      FUN_ram_02e6339a(unaff_gp + -0x25ca0);
                      goto LAB_ram_02e62660;
                    }
                    uVar11 = 1;
                  }
                  *(undefined4 *)(iVar7 + iVar6 * 0x34 + 0x20) = uVar11;
                }
LAB_ram_02e62660:
                FUN_ram_02e6339a(unaff_gp + -0x25c84,*(undefined4 *)(iVar7 + iVar6 * 0x34 + 0x20));
              }
              iVar14 = iVar7 + iVar6 * 0x34;
              if (*(int *)(iVar14 + 0x20) != 0) {
                uVar11 = FUN_ram_02e622bc(pcVar3 + 0x9e);
                *(undefined4 *)(iVar14 + 0x24) = uVar11;
              }
              goto LAB_ram_02e6269c;
            }
          }
          FUN_ram_02e64f12(iVar6,local_3c);
        }
        iVar7 = iVar7 + iVar6 * 0x34;
        if (*(int *)(iVar7 + 0x24) != 0) {
          FUN_ram_02e6339a(unaff_gp + -0x25c68);
          FUN_ram_02e6c0e8(iVar7 + 4,param_1);
          *(char *)(unaff_gp + -0x1e30e) = *(char *)(unaff_gp + -0x1e30e) + '\x01';
          puVar5 = (undefined4 *)FUN_ram_02e65716();
          *puVar5 = 0;
          return iVar6;
        }
        puVar5 = (undefined4 *)FUN_ram_02e65716();
        uVar11 = 0x16;
      }
      *puVar5 = uVar11;
      goto LAB_ram_02e626f0;
    }
    iVar7 = unaff_gp + -0x25df8;
    uVar11 = 0x31;
  }
LAB_ram_02e6241e:
  FUN_ram_02e6869e(iVar7,unaff_gp + -0x25e08,uVar11);
LAB_ram_02e626f0:
  FUN_ram_02e639a6(iVar6);
  FUN_ram_02e64c20(iVar6);
  if (*(char *)(unaff_gp + -0x1e30e) == '\0') {
    FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1de78));
    FUN_ram_02d1ad52(*(undefined4 *)(unaff_gp + -0x1de7c));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de70));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de74));
    FUN_ram_02d1a5dc(*(undefined4 *)(unaff_gp + -0x1de6c));
  }
  FUN_ram_02e6869e(unaff_gp + -0x25c4c,unaff_gp + -0x25e08,0xce,unaff_gp + -0x25328);
  return -1;
}
