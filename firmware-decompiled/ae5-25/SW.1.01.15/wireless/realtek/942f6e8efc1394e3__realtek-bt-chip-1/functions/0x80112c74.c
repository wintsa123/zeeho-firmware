// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80112c74
// 地址：0x80112c74
// 组件：realtek-bt-chip-1
// 反编译器：Ghidra 12.2

void FUN_80112c74(ushort param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = CONCAT22(param_1 & 0xff,0x239);
  (*(code *)*DAT_80112ca0)(2,uVar1,0,param_4,uVar1,0);
                    /* WARNING: Treating indirect jump as return */
  return;
}
