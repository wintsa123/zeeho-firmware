// 功能：功能未能确认；函数体调用了 FUN_80036028、FUN_8003607c。
// 名称：FUN_80106298
// 地址：0x80106298
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80106298(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;

  uVar4 = FUN_80036028();
  uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
  if ((int)uVar4 != 0) {
    uVar3 = *_DAT_8003e6c4 & _DAT_8003e454;
    iVar2 = uVar3 + 1;
    *_DAT_8003e6c8 = (short)iVar2;
    *_DAT_8003e6cc = (byte)((uint)iVar2 >> 0x10) & 0xf;
    iVar2 = uVar3 + 7;
    FUN_8003607c(iVar2);
    iVar2 = FUN_80036234(iVar2 + 0x12,param_1);
    **(undefined1 **)(iVar2 + -0x1c9c) = 1;
    uVar1 = 1;
  }
                    /* WARNING: Treating indirect jump as return */
  return uVar1;
}
