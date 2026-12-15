// 功能：实现 entry_0010ab30：处理相关业务逻辑；调用 func_0x00082794、func_0x000a9a6e，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010ab30
// 地址：0x10ab30
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010ab30(byte *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  uVar5 = param_2 >> 8;
  iVar6 = *(int *)(&DAT_0016a264 + uVar5 * 4);
  *(byte *)(iVar6 + 0x39) = *param_1 & 1;
  bVar2 = *(byte *)(iVar6 + 0x36);
  bVar1 = *(byte *)(uVar5 * 0x3c + 0x16a0cd);
  uVar3 = func_0x00082794(param_2);
  if (uVar3 < 0x1a) {
    if ((uVar3 - 1 & 0xff) < 0x15) {
      uVar4 = 2;
      if (uVar3 == 1) {
        if ((*(char *)(iVar6 + 0x3c) == '\0') &&
           ((int)((uint)*(ushort *)(iVar6 + 0x22) << 0x1d) < 0)) {
          (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),
                           *(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6),
                           *(undefined2 *)(param_1 + 8));
          uVar4 = 0;
        }
        else {
          func_0x000a9a6e(uVar5 & 0xff,0x17,0x24,*param_1 & 1);
          uVar4 = 0;
        }
      }
    }
    else {
      uVar4 = 0;
    }
  }
  else if (uVar3 == 0x2e) {
    if (*(byte *)(iVar6 + 0x39) == (byte)(bVar2 ^ bVar1 ^ 1)) {
      (*_DAT_001619bc)(param_2,param_1[1],*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
                       *(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8));
      uVar4 = 0;
    }
    else {
      func_0x000a9a6e(uVar5 & 0xff,0x17,0x23,*param_1 & 1);
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 2;
  }
  return uVar4;
}
