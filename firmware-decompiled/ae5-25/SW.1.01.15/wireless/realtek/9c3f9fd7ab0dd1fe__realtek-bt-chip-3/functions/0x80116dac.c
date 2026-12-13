// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_80116dac
// 地址：0x80116dac
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

void FUN_80116dac(undefined2 param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;

  puVar1 = DAT_80116e2c;
  uVar3 = (*(code *)*DAT_80116e2c)(0,0x5a,1);
  puVar2 = DAT_80116e30;
  (*(code *)*DAT_80116e30)(0,0x5a,1,uVar3 & 0xfcff);
  (*(code *)*DAT_80116e34)();
  (*(code *)*puVar2)(2,0x44,1,param_1);
  (*(code *)*puVar2)(2,0x45,1,param_2);
  uVar3 = (*(code *)*puVar1)(6,0x71,1);
  (*(code *)*puVar2)(6,0x71,1,uVar3 & 0xfffe);
                    /* WARNING: Treating indirect jump as return */
  return;
}
