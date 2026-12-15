// 功能：添加 softcursor。
// 名称：add_softcursor
// 地址：0xc055f3f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void add_softcursor(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0xe4);
  if (-1 < (int)(uVar2 << 0x1b)) {
    return;
  }
  if (DAT_c081e7c8 == 0xffffffff) {
    DAT_c081e7c8 = (uint)**(ushort **)(param_1 + 0xfc);
    uVar1 = uVar2 & 0xff00 ^ (uVar2 >> 8 & 0xff00 | DAT_c081e7c8);
    if (((int)(uVar2 << 0x1a) < 0) && (((DAT_c081e7c8 ^ uVar1) & 0x7000) == 0)) {
      uVar1 = uVar1 ^ 0x7000;
    }
    if (((int)(uVar2 << 0x19) < 0) && (((uVar1 ^ (int)uVar1 >> 4) & 0x700) == 0)) {
      uVar1 = uVar1 ^ 0x700;
    }
    **(ushort **)(param_1 + 0xfc) = (ushort)uVar1;
    if ((param_1 == **(int **)(param_1 + 0x1ec)) && (_DAT_c0848618 == 0)) {
                    /* WARNING: Could not recover jumptable at 0xc055f476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0xd0) + 0x14))
                (param_1,uVar1,*(undefined4 *)(param_1 + 0xf0),*(undefined4 *)(param_1 + 0xec));
      return;
    }
  }
  return;
}
