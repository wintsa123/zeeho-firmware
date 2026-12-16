// 功能：只有对应的九字节记录处于状态 1 时，才按输入子状态检查地址表、更新关联字段并转交原处理例程。
// 名称：entry_0010add8
// 地址：0x10add8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010add8(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  if ((&DAT_00169ea4)[(uint)*param_2 * 9] != '\x01') {
    return 0;
  }
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    if (_DAT_00169e68 == 0) goto LAB_0010aea6;
    iVar4 = 0x169e9e;
    do {
      if ((2 < *(byte *)(iVar4 + 6)) &&
         (iVar2 = func_0x000d8d90(iVar4,(uint)*param_2 * 9 + 0x169e9e,6), iVar2 == 0)) {
        puVar3 = (undefined1 *)func_0x00081fe8(0x1103,0,3,0xc);
        *puVar3 = 0xb;
        func_0x000d8dd8(puVar3 + 4,(uint)*param_2 * 9 + 0x169e9e,6);
        *(undefined2 *)(puVar3 + 2) = 0xffff;
        puVar3[10] = 1;
        puVar3[0xb] = 0;
        func_0x000d3ca8(puVar3);
        func_0x000903cc(*(undefined1 *)((uint)*param_2 * 9 + 0x169ea6));
        (&DAT_00169ea4)[(uint)*param_2 * 9] = 0;
        func_0x00082086(_DAT_00169e68 + -0xc);
        _DAT_00169e68 = 0;
        return 0;
      }
      iVar4 = iVar4 + 9;
    } while (iVar4 != 0x169edd);
    bVar1 = param_2[1];
  }
  if (bVar1 == 0x16) {
    return 0;
  }
LAB_0010aea6:
  (*(code *)&SUB_000933ec)(param_1,param_2,param_3,param_4);
  return 0;
}
