// 功能：按连接索引检查小于 12 且对象非空，检查 +0x44 低位后决定查询、提交响应或调用原函数。
// 名称：entry_00108b68
// 地址：0x108b68
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00108b68(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  param_3 = param_3 >> 8;
  iVar4 = *(int *)(param_3 * 4 + 0x16a95c);
  if (((param_3 < 0xc) && (iVar4 != 0)) && ((~*(byte *)(iVar4 + 0x44) & 3) != 0)) {
    iVar3 = func_0x000c1584(param_3,0);
    if (iVar3 == 0) {
      if (((int)((uint)*(ushort *)(iVar4 + 0x42) << 0x1b) < 0) &&
         (iVar4 = func_0x000c15b4(param_2), iVar4 == 0)) {
        uVar2 = 2;
      }
      else {
        iVar4 = func_0x000c15b4(param_2);
        if ((iVar4 != 0) && (iVar4 = func_0x000c15b4(param_2), pcVar1 = _DAT_00161994, iVar4 != 1))
        {
          uVar2 = func_0x000c15b4(param_2);
          (*pcVar1)(param_3,uVar2,0,0);
        }
        func_0x000c14e8(param_3,0,param_2);
        uVar2 = func_0x000c15b4(param_2);
        (*(code *)&SUB_000c46f4)(param_3,uVar2,0);
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 2;
    }
  }
  else if (*(char *)(param_2 + 0x2d) == '\0') {
    *(byte *)(iVar4 + 0x45) = *(byte *)(iVar4 + 0x45) & 0x7f;
    uVar2 = 0;
  }
  else {
    (*(code *)&SUB_000c4580)(param_3,0x16,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
