// 功能：内部函数：作为内部辅助例程执行数据处理；调用 func_0x000d8828、func_0x000d853c、func_0x000d8648、FUN_0010135c，操作全局量 DAT_0010e52c、DAT_0010e530，根据条件分支处理，包含循环遍历。
// 名称：FUN_0010140c
// 地址：0x10140c
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010140c(uint *param_1,int *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char cVar6;

  if (DAT_0010e52c == '\x01') {
    if (_DAT_00162bb4 != 0) {
      cVar6 = '\0';
      uVar4 = _DAT_00162bb4;
      do {
        iVar1 = func_0x000d8828(uVar4);
        iVar5 = DAT_0010e530;
        if (*(int *)((-iVar1 + 0x20) * 8 + 0x162bb0) != 0) {
          cVar6 = cVar6 + '\x01';
        }
        uVar4 = uVar4 & ~(1 << (-iVar1 + 0x1fU & 0xff));
      } while (uVar4 != 0);
      if (cVar6 == '\x01') {
        iVar3 = *(int *)(DAT_0010e530 + 8) + *(int *)(DAT_0010e530 + 0x10);
        iVar1 = func_0x000d853c(iVar3,0x271);
        iVar5 = *(int *)(iVar5 + 4);
        func_0x000d8648(iVar3,0x271);
        uVar4 = iVar1 + iVar5 + (uint)(*(uint *)(param_4 + 8) < extraout_r1);
        uint phase = (*(ushort *)(param_4 + 0x14) >> 11) & 7;
        if (phase != 4) {
          uVar4 = FUN_0010135c(uVar4,phase);
        }
        uVar2 = uVar4 - *param_1;
        if (((uVar2 & 0xfffffff) < 0x8000001) && ((uVar2 & 0xfffffff) != 0)) {
          uVar2 = DAT_0010e538 + *param_1;
          if (((uVar4 - uVar2 & 0xfffffff) < 0x8000001) &&
             ((uVar4 - (uVar2 & 0xfffffff) & 0xfffffff) != 0)) {
            uVar4 = uVar4 - DAT_0010e538 & 0xfffffff;
          }
        }
        *param_1 = uVar4;
        *param_2 = (DAT_0010e538 - iVar1) * 0x271 + -0x4e2;
        if (DAT_0010e538 < 0x61) {
          *param_3 = DAT_0010e538;
        }
        else {
          uVar4 = func_0x000d853c(DAT_0010e538,0x24);
          *param_3 = uVar4;
        }
      }
    }
  }
  return;
}
