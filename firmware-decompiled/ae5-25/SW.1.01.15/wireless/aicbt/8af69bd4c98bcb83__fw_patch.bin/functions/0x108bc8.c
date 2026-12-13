// 功能：功能未能确认；可见对 func_0x00082754、func_0x000841b0 的调用。
// 名称：entry_00108bc8
// 地址：0x108bc8
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00108bc8(undefined4 param_1,ushort *param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(&DAT_0016a258 + (param_3 >> 8) * 4);
  bVar1 = *(byte *)(*param_2 + 0x40610000);
  iVar2 = func_0x00082754(param_3);
  if ((iVar2 == 10) && (bVar1 >> 1 == 3)) {
    func_0x000841b0("tc:%x,%x,%x,%x\n",*(undefined1 *)(iVar3 + 0x222),*(undefined1 *)(iVar3 + 0x228)
                    ,*(undefined2 *)(iVar3 + 0x220),*(undefined1 *)(iVar3 + 0x226));
  }
  (*(code *)&SUB_000a8430)(param_1,param_2,param_3,param_4);
  return 0;
}
