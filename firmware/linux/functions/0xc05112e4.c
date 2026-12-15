// 功能：DRBG 播种：按安全强度确定种子长度，将熵源数据与长度组装成数据段链表，调用内部 seed 回调重新初始化生成器状态，失败时清零临时缓冲并返回错误。
// 名称：drbg_seed
// 地址：0xc05112e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int drbg_seed(int param_1,int *param_2,int param_3)

{
  undefined4 ***pppuVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 ***pppuStack_98;
  undefined4 ***pppuStack_94;
  undefined1 *puStack_90;
  uint uStack_8c;
  undefined4 ***pppuStack_88;
  undefined4 ***pppuStack_84;
  undefined1 auStack_80 [96];

  uVar3 = (**(uint **)(param_1 + 0x74) & 0x38) - 8;
  if (uVar3 < 0x19) {
    uVar3 = (uint)*(ushort *)(&DAT_c06e3734 + uVar3 * 2);
  }
  else {
    uVar3 = 0x20;
  }
  if ((param_2 == (int *)0x0) || (param_2[1] != -1)) {
    pppuStack_98 = &pppuStack_98;
    if ((int *)(param_1 + 0x80) == *(int **)(param_1 + 0x80)) {
      uStack_8c = *(uint *)(param_1 + 0x7c);
      puStack_90 = *(undefined1 **)(param_1 + 0x78);
      uVar4 = uVar3 << 1;
      pppuStack_84 = &pppuStack_98;
    }
    else {
      if (param_3 == 0) {
        uVar3 = (uVar3 + 1 & 0xfffffffe) + (uVar3 + 1 >> 1);
      }
      uVar4 = uVar3 << 1;
      pppuStack_94 = &pppuStack_98;
      get_random_bytes(auStack_80,uVar3);
      iVar2 = *(int *)(param_1 + 0x6c);
      puStack_90 = auStack_80;
      if (iVar2 == 0) {
        pppuStack_84 = pppuStack_94;
        uStack_8c = uVar3;
      }
      else {
        iVar2 = (**(code **)(*(int *)(iVar2 + 0x20) + -0x40))(iVar2,0,0,auStack_80 + uVar3,uVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        pppuStack_84 = pppuStack_94;
        uStack_8c = uVar4;
      }
    }
    pppuStack_94 = &pppuStack_88;
    pppuStack_88 = &pppuStack_98;
    *pppuStack_84 = pppuStack_94;
    if (((param_2 != (int *)0x0) && (*param_2 != 0)) && (param_2[1] != 0)) {
      param_2[2] = (int)&pppuStack_98;
      param_2[3] = (int)pppuStack_94;
      pppuVar1 = (undefined4 ***)(param_2 + 2);
      *pppuStack_94 = (undefined4 **)(param_2 + 2);
      pppuStack_94 = pppuVar1;
    }
    if (((param_3 == 0) && (param_1 != 0)) &&
       ((*(int *)(param_1 + 0x74) != 0 && (*(char *)(*(int *)(param_1 + 0x74) + 4) != '\0')))) {
      __memzero(*(undefined4 *)(param_1 + 0xc));
      if ((*(int *)(param_1 + 0x74) != 0) && (*(char *)(*(int *)(param_1 + 0x74) + 4) != '\0')) {
        __memzero(*(undefined4 *)(param_1 + 0x14));
      }
    }
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 0x70))(param_1,&pppuStack_98,param_3);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    memzero_explicit(auStack_80,uVar4);
  }
  else {
    iVar2 = -0x16;
  }
  return iVar2;
}
