// 功能：实现 entry_0010912c：处理相关业务逻辑；调用 func_0x00082754、func_0x000a979a，操作全局量 DAT_0016a258，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010912c
// 地址：0x10912c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010912c(byte *param_1,uint param_2)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  uVar4 = param_2 >> 8;
  iVar5 = *(int *)(&DAT_0016a258 + uVar4 * 4);
  uVar2 = func_0x00082754(param_2);
  if (uVar2 < 0x1a) {
    if ((uVar2 - 1 & 0xff) < 0x15) {
      uVar3 = 2;
      if (uVar2 == 1) {
        if ((*(char *)(iVar5 + 0x3c) == '\0') &&
           ((int)((uint)*(ushort *)(iVar5 + 0x22) << 0x1d) < 0)) {
          (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),
                           *(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                           *(undefined2 *)(param_1 + 8));
          uVar3 = 0;
        }
        else {
          func_0x000a979a(uVar4,0x17,0x24,*param_1 & 1);
          uVar3 = 0;
        }
      }
    }
    else {
      uVar3 = 0;
    }
  }
  else if (uVar2 == 0x2e) {
    bVar1 = *param_1;
    *(byte *)(iVar5 + 0x39) = bVar1 & 1;
    if ((byte)(bVar1 & 1) ==
        (byte)(*(byte *)(uVar4 * 0x3c + 0x16a0c1) ^ 1 ^ *(byte *)(iVar5 + 0x36))) {
      (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                       *(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
      uVar3 = 0;
    }
    else {
      func_0x000a979a(uVar4,0x17,0x23,*param_1 & 1);
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}
