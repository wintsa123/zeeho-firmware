// 功能：处理 HCI 0x080d 链路策略写入，校验请求位并把清除位 0 的策略半字写到对象 +0x22。
// 名称：FUN_001070f0
// 地址：0x1070f0
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 FUN_001070f0(undefined2 *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(&DAT_0016a258 + (param_2 >> 8) * 4);
  iVar2 = func_0x00082754(param_2);
  uVar3 = 2;
  if (iVar2 != 0) {
    uVar1 = param_1[1];
    uVar3 = 0x12;
    if (((uVar1 & 0xf0) == 0) && (uVar3 = 0x11, (uVar1 & 10) == 0)) {
      *(ushort *)(iVar4 + 0x22) = uVar1 & 0xfffe;
      uVar3 = 0;
    }
  }
  FUN_00106e04(param_3,uVar3,*param_1);
  return 0;
}
