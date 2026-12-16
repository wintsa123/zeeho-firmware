// 功能：Montgomery 乘法核心：把两个 32 位字组成 64 位操作数，按预计算常数执行 64 步乘加约简循环并返回 64 位结果。
// 名称：mont_w
// 地址：0xc0603bb6
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 mont_w(undefined4 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  uint uStack_18;
  int iStack_14;

  uStack_18 = 1;
  iStack_14 = 0;
  iStack_20 = 0x40;
  mmiocpy(&uStack_28,(void *)*param_1,8);
  for (iStack_1c = 1; iStack_1c < iStack_20 + -1; iStack_1c = iStack_1c + 1) {
    iVar3 = uStack_18 * iStack_14;
    iStack_14 = uStack_18 * iStack_14;
    uVar1 = (ulonglong)uStack_18 * (ulonglong)uStack_18;
    lVar2 = (uVar1 & 0xffffffff) * (ulonglong)uStack_28;
    uStack_18 = (uint)lVar2;
    iStack_14 = (int)uVar1 * iStack_24 + uStack_28 * (iVar3 + iStack_14 + (int)(uVar1 >> 0x20)) +
                (int)((ulonglong)lVar2 >> 0x20);
  }
  return CONCAT44(-iStack_14 - (uint)(uStack_18 != 0),-uStack_18);
}
