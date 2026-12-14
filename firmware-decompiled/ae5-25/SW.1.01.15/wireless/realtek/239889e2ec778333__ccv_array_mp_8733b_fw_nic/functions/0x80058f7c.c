// 功能：推进四位环形索引，记录当前双字读数，并用前后差值与逐项阈值乘 1000 的结果比较。
// 名称：FUN_80058f7c
// 地址：0x80058f7c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8005902e) */
/* WARNING: Removing unreachable block (ram,0x8005905c) */

undefined4 FUN_80058f7c(void)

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
    uVar5 = bRam80206bdc >> 1 & 0xf;
    bVar1 = bRam80206bdc & 0xe1;
    bRam80206bdc = bVar1 | (byte)((uVar5 + 1 & 0xf) << 1);
    if (((bRam80206bde ^ bRam80206bdc >> 1) & 0xf) == 0) {
      bRam80206bdc = bVar1;
    }
    uStack_18 = bRam80206bdc >> 1 & 0xf;
    uVar8 = FUN_800482d4();
    piVar7 = (int *)(uStack_18 * 8 + -0x7fdfb3e8);
    *(undefined8 *)piVar7 = uVar8;
    piVar6 = (int *)(uVar5 * 8 + -0x7fdfb3e8);
    if (*piVar6 != 0 || *(int *)(uVar5 * 8 + -0x7fdfb3e4) != 0) {
      uVar3 = *piVar7 - *piVar6;
      if ((uint)*(byte *)(uVar5 + 0x80206d0c) * 1000 < uVar3) {
        *(char *)(uVar5 + 0x80206d0c) = (char)(uVar3 / 1000);
      }
      if ((*(byte *)(uVar5 + 0x80206d0a) == 0) ||
         (uVar3 < (uint)*(byte *)(uVar5 + 0x80206d0a) * 1000)) {
        *(char *)(uVar5 + 0x80206d0a) = (char)(uVar3 / 1000);
      }
    }
    bVar1 = *(byte *)(uStack_18 * 0xc + -0x7fdf941b);
    (*pcRam8020051c)(*(undefined1 *)(uStack_18 * 0xc + -0x7fdf941c),bVar1 & 0xf,bVar1 >> 4);
    FUN_80053f0c();
    if ((bRam80206be1 & 1) != 0) {
      FUN_80054d3c(0x80207230,uStack_18 * 0x18 + -0x7fdf9284);
    }
    *(byte *)(uVar5 * 0xc + -0x7fdf9415) = *(byte *)(uVar5 * 0xc + -0x7fdf9415) & 0xfe;
    iVar2 = uStack_18 * 0xc;
    bVar1 = *(byte *)(iVar2 + -0x7fdf9419);
    *(byte *)(iVar2 + -0x7fdf9415) = *(byte *)(iVar2 + -0x7fdf9415) & 0xf;
    if ((bVar1 >> 5 & 1) == 0) {
      if ((bRam80206be1 & 0x20) == 0) {
        if (((bVar1 & 7) == 0) || ((bVar1 & 7) == 2)) {
          func_0x80017660(&uStack_44,0,0x2c);
          uStack_34 = *(undefined2 *)(uStack_18 * 0xc + -0x7fdf9414);
          uStack_31 = 0xff;
          bStack_30 = *(byte *)(uStack_18 * 0xc + -0x7fdf9418) & 0xf;
          uStack_44 = 0x8005927d;
          uStack_40 = 0x8004ba99;
          for (uVar5 = 0; uVar5 < 0x1c; uVar5 = uVar5 + 1) {
            *(undefined1 *)((int)auStack_90 + uVar5) = *(undefined1 *)((int)&uStack_34 + uVar5);
          }
          FUN_8004940c(0x8005927d,0x8004ba99,uStack_3c,uStack_38);
          *(byte *)(uStack_18 * 0xc + -0x7fdf9415) =
               (*(byte *)(uStack_18 * 0xc + -0x7fdf9415) | 0x10) + 0x20;
        }
      }
      else {
        uVar5 = bVar1 & 7;
        if ((bVar1 & 7) == 0) {
          func_0x80017660(&uStack_70,0,0x2c);
          uStack_5e = (char)uVar5;
          uStack_60 = *(undefined2 *)(iVar2 + -0x7fdf9414);
          uStack_5d = 0xff;
          bStack_5c = *(byte *)(iVar2 + -0x7fdf9418) & 0xf;
          uStack_70 = 0x8005927d;
          uStack_6c = 0x8004ba99;
          for (uVar5 = 0; uVar5 < 0x1c; uVar5 = uVar5 + 1) {
            *(undefined1 *)((int)auStack_90 + uVar5) = *(undefined1 *)((int)&uStack_60 + uVar5);
          }
          FUN_8004940c(0x8005927d,0x8004ba99,uStack_68,uStack_64);
        }
        else {
          uVar5 = uVar5 ^ 2;
          if (uVar5 == 0) {
            auStack_90[0] = uVar5;
            (*pcRam8020024c)(uRam80200724,0,(uint)(iRam80206bcc - iRam80206bc8) >> 0xb,1);
          }
        }
      }
    }
    (*pcRam80200708)(1,uStack_18);
    uRam80206be0 = 0;
    (*pcRam80200710)(0);
    uVar4 = 1;
  }
  return uVar4;
}
