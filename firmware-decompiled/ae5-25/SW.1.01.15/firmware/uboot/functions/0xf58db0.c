// 功能：功能未能确认；函数体调用了 FUN_00f19d3c、FUN_00f19c68。
// 名称：FUN_00f58db0
// 地址：0xf58db0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f58db0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  puVar1 = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_00f19d3c(param_1);
  FUN_00f19c68(10);
  FUN_00f5822c(100000);
  FUN_00f0902c(0,0,0,0,param_1,puVar1,param_3);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
