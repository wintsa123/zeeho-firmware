// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_80116f7c
// 地址：0x80116f7c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

uint FUN_80116f7c(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14 [2];

  (*DAT_80116fd0)(param_1,0xf710,0x256,0x20,0,local_14,&local_18);
  uVar3 = 0;
  uVar2 = 0x4b0;
  do {
    uVar1 = (*DAT_80116fd4)(uVar2,0);
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar2 = uVar2 + 0x21;
  } while (uVar2 < 0x641);
  (*DAT_80116fd8)(local_14[0],local_18);
                    /* WARNING: Treating indirect jump as return */
  return uVar3;
}
