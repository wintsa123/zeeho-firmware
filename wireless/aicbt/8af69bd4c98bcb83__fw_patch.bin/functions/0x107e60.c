// 功能：解析低功耗连接索引，核对小于 12、对象有效及 +0x44 低两位后分派查询、状态通知或原处理。
// 名称：entry_00107e60
// 地址：0x107e60
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00107e60(undefined4 param_1,int param_2,uint param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  param_3 = param_3 >> 8;
  iVar4 = *(int *)(param_3 * 4 + 0x16a950);
  if (((param_3 < 0xc) && (iVar4 != 0)) && ((~*(byte *)(iVar4 + 0x44) & 3) != 0)) {
    iVar3 = func_0x000c129c(param_3,0);
    if (iVar3 == 0) {
      if (((int)((uint)*(ushort *)(iVar4 + 0x42) << 0x1b) < 0) &&
         (iVar4 = func_0x000c12cc(param_2), iVar4 == 0)) {
        uVar2 = 2;
      }
      else {
        iVar4 = func_0x000c12cc(param_2);
        if ((iVar4 != 0) && (iVar4 = func_0x000c12cc(param_2), pcVar1 = _DAT_00161994, iVar4 != 1))
        {
          uVar2 = func_0x000c12cc(param_2);
          (*pcVar1)(param_3,uVar2,0,0);
        }
        func_0x000c1200(param_3,0,param_2);
        uVar2 = func_0x000c12cc(param_2);
        (*(code *)&SUB_000c440c)(param_3,uVar2,0);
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
    func_0x000841b0("NBLE\n");
    (*(code *)&SUB_000c4298)(param_3,0x16,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
