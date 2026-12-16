// 功能：检查 lifetime。
// 名称：check_lifetime
// 地址：0xc0678158
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0678210) */
/* WARNING: Removing unreachable block (ram,0xc0678194) */
/* WARNING: Removing unreachable block (ram,0xc06781d6) */
/* WARNING: Removing unreachable block (ram,0xc0678272) */

void check_lifetime(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;

  piVar12 = (int *)&DAT_c084d650;
  uVar3 = round_jiffies_up(0xffffb9b0);
  do {
    piVar10 = (int *)*piVar12;
    if (piVar10 != (int *)0x0) {
      bVar2 = false;
LAB_c06781da:
      do {
        bVar1 = bVar2;
        if (-1 < piVar10[0xb] << 0x18) {
          iVar4 = piVar10[0x13];
          uVar7 = piVar10[0x10];
          uVar8 = (-iVar4 - 0x752eU) / 100;
          bVar1 = uVar7 != 0xffffffff && uVar7 <= uVar8;
          if (uVar7 != 0xffffffff && uVar7 <= uVar8) {
            piVar10 = (int *)*piVar10;
            bVar2 = bVar1;
            if (piVar10 == (int *)0x0) break;
            goto LAB_c06781da;
          }
          uVar13 = piVar10[0x11];
          bVar1 = bVar2;
          if (uVar13 != 0xffffffff) {
            uVar6 = uVar7 * 100 + iVar4;
            uVar7 = uVar13 * 100 + iVar4;
            if (uVar8 < uVar13) {
              iVar4 = uVar7 - uVar3;
              uVar3 = uVar3 & ~(iVar4 >> 0x20);
              if (iVar4 < 0) {
                uVar3 = uVar7;
              }
            }
            else {
              iVar4 = uVar6 - uVar3;
              uVar3 = uVar3 & ~(iVar4 >> 0x20);
              if (iVar4 < 0) {
                uVar3 = uVar6;
              }
              if ((piVar10[0xb] & 0x20U) == 0) {
                bVar1 = true;
              }
            }
          }
        }
        piVar10 = (int *)*piVar10;
        bVar2 = bVar1;
      } while (piVar10 != (int *)0x0);
      if (bVar1) {
        rtnl_lock();
        piVar10 = (int *)*piVar12;
        do {
          if (piVar10 == (int *)0x0) break;
          uVar7 = piVar10[0xb];
          piVar11 = (int *)*piVar10;
          if (-1 < (int)(uVar7 << 0x18)) {
            uVar8 = (-piVar10[0x13] - 0x752eU) / 100;
            if (uVar8 < (uint)piVar10[0x10] || piVar10[0x10] == 0xffffffff) {
              if (((uint)piVar10[0x11] <= uVar8 && piVar10[0x11] != 0xffffffff) &&
                 ((uVar7 & 0x20) == 0)) {
                piVar10[0xb] = uVar7 | 0x20;
                rtmsg_ifa(0x14,piVar10,0);
              }
            }
            else {
              iVar4 = piVar10[3];
              piVar9 = *(int **)(iVar4 + 0xc);
              if (piVar9 != (int *)0x0) {
                if (piVar9 == piVar10) {
                  piVar5 = (int *)(iVar4 + 0xc);
                }
                else {
                  do {
                    piVar5 = piVar9;
                    piVar9 = (int *)piVar5[2];
                    if (piVar9 == (int *)0x0) goto LAB_c06782bc;
                  } while (piVar10 != piVar9);
                  piVar5 = piVar5 + 2;
                }
                __inet_del_ifa(iVar4,piVar5,1,0,0);
              }
            }
          }
LAB_c06782bc:
          piVar10 = piVar11;
        } while (piVar11 != (int *)0x0);
        rtnl_unlock();
      }
    }
    piVar12 = piVar12 + 1;
    if (piVar12 == (int *)&DAT_c084da50) {
      uVar7 = round_jiffies_up(uVar3);
      if ((int)((uVar7 - uVar3) + -0x19) < 0) {
        uVar3 = uVar7;
      }
      iVar4 = uVar3 + 30000;
      if ((int)(uVar3 + 0x74cc) < 0) {
        iVar4 = 100;
      }
      queue_delayed_work_on(1,DAT_c0800850,&DAT_c083069c,iVar4);
      return;
    }
  } while( true );
}
