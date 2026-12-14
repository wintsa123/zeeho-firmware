// 功能：检查对象 +0xab 标志并遍历可用项，将计算出的半字值限制在第二参数之内，经第三参数返回。
// 名称：FUN_00102b44
// 地址：0x102b44
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined1 FUN_00102b44(int param_1,uint param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 * 4 + 0x16272c);
  if (*(char *)(iVar6 + 0xab) == '\0') {
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      if (((int)(uint)*(byte *)(iVar6 + 0x9c) >> (uVar4 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar4 * 2 + 0xdc63c)) break;
        uVar5 = uVar3;
      }
      uVar3 = uVar5;
      uVar4 = uVar4 + 1;
      uVar5 = uVar3;
    } while (uVar4 != 6);
    uVar1 = *(undefined1 *)(uVar3 + 0xdc648);
    uVar5 = (uint)*(ushort *)(uVar3 * 2 + 0xdc63c);
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    *param_3 = (short)uVar5;
  }
  else {
    iVar2 = func_0x000907fc();
    if (iVar2 == 0) {
      *(byte *)(iVar6 + 0x9d) = *(byte *)(iVar6 + 0x9d) & 0xab;
      if (0x2a7 < param_2) {
        param_2 = 0x2a7;
      }
      param_2 = param_2 & 0xffff;
    }
    uVar4 = 0;
    uVar5 = 0;
    do {
      uVar3 = uVar4 & 0xff;
      if (((int)(uint)*(byte *)(iVar6 + 0x9d) >> (uVar4 & 0xff) & 1U) != 0) {
        if (param_2 <= *(ushort *)(uVar4 * 2 + 0xdc650)) break;
        uVar5 = uVar3;
      }
      uVar3 = uVar5;
      uVar4 = uVar4 + 1;
      uVar5 = uVar3;
    } while (uVar4 != 7);
    uVar1 = *(undefined1 *)(uVar3 + 0xdc660);
    uVar5 = (uint)*(ushort *)(uVar3 * 2 + 0xdc650);
    if (param_2 < uVar5) {
      uVar5 = param_2;
    }
    *param_3 = (short)uVar5;
  }
  return uVar1;
}
