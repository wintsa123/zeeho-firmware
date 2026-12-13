// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80058958
// 地址：0x80058958
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80058958(byte param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int extraout_v1;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_68 [32];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  byte local_36;
  undefined1 local_35;
  byte local_34;
  uint local_18;

  local_18 = DAT_80206bc4 >> 1 & 0xf;
  iVar1 = local_18 * 0xc;
  if ((((&DAT_80206bd0)[iVar1] & 0xf) == param_1) &&
     ((*(byte *)(iVar1 + -0x7fdf942d) >> 4 & 1) != 0)) {
    *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) & 0xef;
    if (DAT_80200584 == 0) {
      (*(code *)0x0)(param_1,0);
      bVar2 = *(byte *)(iVar1 + -0x7fdf9431) >> 4;
      if (((bVar2 & 1) == 0) && (*(byte *)(iVar1 + -0x7fdf942d) >> 5 < 2)) {
        *(byte *)(iVar1 + -0x7fdf942d) = *(byte *)(iVar1 + -0x7fdf942d) | 0x10;
        local_38 = func_0x800176bc(&local_48,0,0x2c);
        local_36 = bVar2 & 1;
        local_35 = 0xff;
        local_34 = (&DAT_80206bd0)[iVar1] & 0xf;
        local_48 = 0x80059119;
        local_44 = 0x8004ba99;
        for (uVar3 = 0; uVar3 < 0x1c; uVar3 = uVar3 + 1) {
          local_68[uVar3] = *(undefined1 *)((int)&local_38 + uVar3);
        }
        FUN_8004940c(0x80059119,0x8004ba99,local_40,local_3c);
        *(char *)(extraout_v1 * 0xc + -0x7fdf942d) =
             *(char *)(extraout_v1 * 0xc + -0x7fdf942d) + ' ';
      }
      else {
        *(int *)(local_18 * 0x34 + -0x7fdf92f4) = *(int *)(local_18 * 0x34 + -0x7fdf92f4) + 1;
      }
    }
    else {
      *(int *)(local_18 * 0x34 + -0x7fdf92f8) = *(int *)(local_18 * 0x34 + -0x7fdf92f8) + 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x80058a92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
