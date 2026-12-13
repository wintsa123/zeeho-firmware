// 功能：功能未能确认；可见对 func_0x0008c140、func_0x000d8af0 的调用。
// 名称：entry_00106550
// 地址：0x106550
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00106550(undefined4 param_1,undefined2 *param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;

  if (DAT_00169e8c == '\x01') {
    iVar1 = func_0x0008c140();
    if (iVar1 == 0) {
      (*_DAT_00161990)(0,0,0);
    }
    else {
      func_0x000d8af0(*(ushort *)(iVar1 + 8) + 0x40610000,(ushort)param_2[2] + 0x40610000,param_2[1]
                     );
      puVar2 = (undefined2 *)func_0x00081f98(0x1106,param_3 >> 8,0,8);
      *(uint *)(puVar2 + 2) = (uint)*(ushort *)(iVar1 + 8);
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      func_0x000d39c0();
    }
    (*(code *)&SUB_0009dbb8)((param_3 >> 8) + 0x80,1);
    func_0x0008c1e4(param_2[2]);
  }
  else {
    (*(code *)&SUB_000a8374)(param_1,param_2);
  }
  return 0;
}
