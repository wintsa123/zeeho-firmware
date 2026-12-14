// 功能：功能未能确认。读取 0x801204e8 的字，写入 s0+0x0 指向的半字，比较 s1 与 65535，通过 0x80118d98 的字面量 0x8000bfdd 转交处理。
// 名称：FUN_80118b74
// 地址：0x80118b74
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，MIPS16 带延迟槽

void FUN_80118b74(ushort param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bStack_30;
  byte abStack_2f [7];
  uint uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  pcStack_24 = (code *)0xff;
  uStack_28 = 0x100;
  do {
    pcVar6 = pcRam80118d98;
    (*pcRam80118d98)(uStack_28,abStack_2f);
    (*pcVar6)(uStack_28 + 1 & 0xffff,&bStack_30);
    bVar2 = abStack_2f[0];
    bVar1 = bStack_30;
    uVar9 = (uint)CONCAT11(bStack_30,abStack_2f[0]);
    (*pcVar6)(uStack_28 + 2 & 0xffff,abStack_2f);
    (*pcVar6)(uStack_28 + 3 & 0xffff,&bStack_30);
    if (uVar9 == 0xffff) {
      return;
    }
    if ((bVar1 >> 6 & 1) == param_1) {
      uVar11 = (uint)CONCAT11(bStack_30,abStack_2f[0]);
      uVar5 = bVar1 >> 3 & 7;
      uVar10 = uVar9 & 0x7ff;
      if (uVar5 == 3) {
        if ((bVar2 & 1) == 0) {
          iVar4 = iRam80118db4;
          goto LAB_80118d70;
        }
      }
      else {
        if (uVar5 < 4) {
          pcVar6 = pcRam80118da8;
          if (uVar5 == 1) {
            pcVar3 = (code *)(uVar10 >> 8);
            if (pcStack_24 != pcVar3) {
              pcStack_24 = pcRam80118da8;
              pcStack_20 = pcVar3;
              (*pcRam80118da8)(0x40,1,pcVar3);
              pcVar3 = pcStack_20;
              pcVar6 = pcStack_24;
            }
            uVar9 = (int)uVar10 >> 1 & 0x3fU | 0x40;
            uVar7 = 1;
            pcStack_24 = pcVar3;
          }
          else {
            if (1 < uVar5) {
              if ((bVar1 & 2) != 0) {
                pcStack_20 = (code *)(uVar9 & 0x100);
                uStack_1c = 1 << (uint)(bStack_30 >> 4);
                uVar8 = uVar11 & 0xfff;
                while (uVar8 != 0) {
                  uStack_18 = uVar8;
                  uStack_14 = uVar5;
                  uVar5 = (*pcRam80118dac)(uVar9 & 0x3f,0);
                  if (((uVar5 & uStack_1c) != 0) != (pcStack_20 == (code *)0x0)) goto LAB_80118cbc;
                  (*pcRam80118db0)(1);
                  uVar5 = uStack_14;
                  uVar8 = uStack_18 - 1 & 0xffff;
                }
                goto LAB_80118c3e;
              }
              (*pcRam80118db0)(uVar11);
              goto LAB_80118cbc;
            }
            uVar9 = uVar9 & 0x3f;
            if ((bVar1 & 2) == 0) {
              uVar7 = 0;
            }
            else {
              uVar11 = 1 << (uint)(bStack_30 >> 4);
              pcStack_20 = pcRam80118da8;
              if ((bVar1 & 1) == 0) {
                uVar5 = (*pcRam80118dac)(uVar9,0);
                uVar11 = ~uVar11 & uVar5 & 0xffff;
              }
              else {
                uVar5 = (*pcRam80118dac)();
                uVar11 = uVar5 & 0xffff | uVar11;
              }
              uVar7 = 0;
              pcVar6 = pcStack_20;
            }
          }
          (*pcVar6)(uVar9,uVar7,uVar11);
          goto LAB_80118cbc;
        }
        if (uVar5 == 5) {
          if ((bVar2 & 1) == 0) {
            (*pcRam80118dbc)(uVar10,uVar11,1);
            goto LAB_80118cbc;
          }
        }
        else if (uVar5 < 5) {
          if ((bVar2 & 1) == 0) {
            iVar4 = iRam80118db8;
LAB_80118d70:
            *(ushort *)(uVar10 + iVar4) = CONCAT11(bStack_30,abStack_2f[0]);
            goto LAB_80118cbc;
          }
        }
        else if ((uVar5 == 6) || (uVar5 != 7)) {
          if ((bVar2 & 1) == 0) {
            (*(code *)*puRam80118da4)(uVar10,uVar11);
            goto LAB_80118cbc;
          }
        }
        else if ((bVar2 & 1) == 0) {
          iVar4 = iRam80118dc0;
          goto LAB_80118d70;
        }
      }
LAB_80118c3e:
      (*pcRam80118da0)(2,0xfa,0x3ae1,0xc76,3,uRam80118d9c,uVar5,uVar10,uVar11);
    }
LAB_80118cbc:
    uStack_28 = uStack_28 + 4 & 0xffff;
    if (0x13f < uStack_28) {
      return;
    }
  } while( true );
}
