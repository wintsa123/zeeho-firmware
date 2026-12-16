// 功能：读取当前实时时间写入 timespec64，并返回纳秒部分供调用者使用
// 名称：__getnstimeofday64
// 地址：0xc044892c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __getnstimeofday64(uint *param_1)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  uint uStack_30;
  uint uStack_2c;

  do {
    do {
      uVar5 = _DAT_c084096c;
      iVar2 = _DAT_c0840900;
    } while (_DAT_c0840900 << 0x1f < 0);
    *param_1 = _DAT_c0840968;
    param_1[1] = uVar5;
    lVar7 = (*(code *)*_DAT_c0840908)();
  } while (_DAT_c0840900 != iVar2);
  lVar7 = lVar7 - CONCAT44(_DAT_c084091c,_DAT_c0840918);
  lVar1 = (ulonglong)((uint)lVar7 & _DAT_c0840910) * (ulonglong)_DAT_c0840920;
  uVar5 = (uint)lVar1;
  uStack_2c = _DAT_c0840920 * ((uint)((ulonglong)lVar7 >> 0x20) & _DAT_c0840914) +
              (int)((ulonglong)lVar1 >> 0x20) + _DAT_c084092c + (uint)CARRY4(uVar5,_DAT_c0840928);
  uStack_30 = uVar5 + _DAT_c0840928 >> (_DAT_c0840924 & 0xff) |
              uStack_2c << (0x20 - _DAT_c0840924 & 0xff) |
              uStack_2c >> (_DAT_c0840924 - 0x20 & 0xff);
  uStack_2c = uStack_2c >> (_DAT_c0840924 & 0xff);
  bVar6 = uStack_2c == 0;
  if (uStack_2c == 0) {
    bVar6 = uStack_30 < 1000000000;
  }
  if (bVar6) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      bVar6 = 999999999 < uStack_30;
      uStack_30 = uStack_30 + 0xc4653600;
      uStack_2c = (uStack_2c + bVar6) - 1;
      bVar6 = uStack_2c == 0;
      if (uStack_2c == 0) {
        bVar6 = uStack_30 < 1000000000;
      }
    } while (!bVar6);
  }
  uVar4 = *param_1;
  *param_1 = uVar4 + uVar5;
  iVar2 = DAT_c08008a8;
  param_1[2] = uStack_30;
  param_1[1] = param_1[1] + (uint)CARRY4(uVar4,uVar5);
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = 0xfffffff5;
  }
  return uVar3;
}
