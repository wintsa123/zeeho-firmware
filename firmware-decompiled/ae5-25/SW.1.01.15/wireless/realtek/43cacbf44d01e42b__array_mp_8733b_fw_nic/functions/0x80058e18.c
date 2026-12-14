// 功能：推进四位环形索引，记录当前双字读数，并用前后差值与逐项阈值乘 1000 的结果比较。
// 名称：FUN_80058e18
// 地址：0x80058e18
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80058eca) */
/* WARNING: Removing unreachable block (ram,0x80058ef8) */

undefined4 FUN_80058e18(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  uint auStack_90 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined2 uStack_60;
  undefined1 uStack_5e;
  undefined1 uStack_5d;
  byte bStack_5c;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 uStack_34;
  undefined1 uStack_31;
  byte bStack_30;
  uint uStack_18;

  iVar2 = (*pcRam8020057c)();
  uVar4 = 0;
  if (iVar2 != 0) {
    uVar5 = bRam80206bc4 >> 1 & 0xf;
    bVar1 = bRam80206bc4 & 0xe1;
    bRam80206bc4 = bVar1 | (byte)((uVar5 + 1 & 0xf) << 1);
    if (((bRam80206bc6 ^ bRam80206bc4 >> 1) & 0xf) == 0) {
      bRam80206bc4 = bVar1;
    }
    uStack_18 = bRam80206bc4 >> 1 & 0xf;
    uVar8 = FUN_800482d4();
    piVar7 = (int *)(uStack_18 * 8 + -0x7fdfb400);
    *(undefined8 *)piVar7 = uVar8;
    piVar6 = (int *)(uVar5 * 8 + -0x7fdfb400);
    if (*piVar6 != 0 || *(int *)(uVar5 * 8 + -0x7fdfb3fc) != 0) {
      uVar3 = *piVar7 - *piVar6;
      if ((uint)*(byte *)(uVar5 + 0x80206cf4) * 1000 < uVar3) {
        *(char *)(uVar5 + 0x80206cf4) = (char)(uVar3 / 1000);
      }
      if ((*(byte *)(uVar5 + 0x80206cf2) == 0) ||
         (uVar3 < (uint)*(byte *)(uVar5 + 0x80206cf2) * 1000)) {
        *(char *)(uVar5 + 0x80206cf2) = (char)(uVar3 / 1000);
      }
    }
    bVar1 = *(byte *)(uStack_18 * 0xc + -0x7fdf9433);
    (*pcRam8020051c)(*(undefined1 *)(uStack_18 * 0xc + -0x7fdf9434),bVar1 & 0xf,bVar1 >> 4);
    FUN_80053eec();
    if ((bRam80206bc9 & 1) != 0) {
      FUN_80054d1c(0x80207218,uStack_18 * 0x18 + -0x7fdf929c);
    }
    *(byte *)(uVar5 * 0xc + -0x7fdf942d) = *(byte *)(uVar5 * 0xc + -0x7fdf942d) & 0xfe;
    iVar2 = uStack_18 * 0xc;
    bVar1 = *(byte *)(iVar2 + -0x7fdf9431);
    *(byte *)(iVar2 + -0x7fdf942d) = *(byte *)(iVar2 + -0x7fdf942d) & 0xf;
    if ((bVar1 >> 5 & 1) == 0) {
      if ((bRam80206bc9 & 0x20) == 0) {
        if (((bVar1 & 7) == 0) || ((bVar1 & 7) == 2)) {
          func_0x800176bc(&uStack_44,0,0x2c);
          uStack_34 = *(undefined2 *)(uStack_18 * 0xc + -0x7fdf942c);
          uStack_31 = 0xff;
          bStack_30 = *(byte *)(uStack_18 * 0xc + -0x7fdf9430) & 0xf;
          uStack_44 = 0x80059119;
          uStack_40 = 0x8004ba99;
          for (uVar5 = 0; uVar5 < 0x1c; uVar5 = uVar5 + 1) {
            *(undefined1 *)((int)auStack_90 + uVar5) = *(undefined1 *)((int)&uStack_34 + uVar5);
          }
          FUN_8004940c(0x80059119,0x8004ba99,uStack_3c,uStack_38);
          *(byte *)(uStack_18 * 0xc + -0x7fdf942d) =
               (*(byte *)(uStack_18 * 0xc + -0x7fdf942d) | 0x10) + 0x20;
        }
      }
      else {
        uVar5 = bVar1 & 7;
        if ((bVar1 & 7) == 0) {
          func_0x800176bc(&uStack_70,0,0x2c);
          uStack_5e = (char)uVar5;
          uStack_60 = *(undefined2 *)(iVar2 + -0x7fdf942c);
          uStack_5d = 0xff;
          bStack_5c = *(byte *)(iVar2 + -0x7fdf9430) & 0xf;
          uStack_70 = 0x80059119;
          uStack_6c = 0x8004ba99;
          for (uVar5 = 0; uVar5 < 0x1c; uVar5 = uVar5 + 1) {
            *(undefined1 *)((int)auStack_90 + uVar5) = *(undefined1 *)((int)&uStack_60 + uVar5);
          }
          FUN_8004940c(0x80059119,0x8004ba99,uStack_68,uStack_64);
        }
        else {
          uVar5 = uVar5 ^ 2;
          if (uVar5 == 0) {
            auStack_90[0] = uVar5;
            (*pcRam8020024c)(uRam80200724,0,(uint)(iRam80206bb4 - iRam80206bb0) >> 0xb,1);
          }
        }
      }
    }
    (*pcRam80200708)(1,uStack_18);
    uRam80206bc8 = 0;
    (*pcRam80200710)(0);
    uVar4 = 1;
  }
  return uVar4;
}
