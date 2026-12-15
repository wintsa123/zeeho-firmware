// 功能：IDR 非内联慢路径查找：根据 ID 沿 radix 树层逐级读取指针
// 名称：idr_find_slowpath
// 地址：0xc052f57c
// 组件：Linux
// 反编译器：Ghidra 12.2

int idr_find_slowpath(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  if (param_2 < 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 == 0) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 4);
  uVar4 = (iVar3 + 1) * 8;
  uVar5 = uVar4;
  if (0x1e < (int)uVar4) {
    uVar5 = 0x1f;
  }
  if ((1 << (uVar5 & 0xff)) + -1 < param_2) {
    iVar2 = 0;
  }
  else {
    if (uVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc052f5d0);
      (*pcVar1)();
    }
    if (0 < (int)uVar4) {
      while( true ) {
        uVar4 = uVar4 - 8;
        if (uVar4 != iVar3 * 8) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc052f5c4);
          (*pcVar1)();
        }
        iVar2 = *(int *)(iVar2 + ((param_2 >> (uVar4 & 0xff) & 0xffU) + 2) * 4);
        uVar5 = 0;
        if (iVar2 != 0) {
          uVar5 = uVar4;
        }
        if ((iVar2 == 0 || uVar4 == 0) || (int)uVar5 < 0) break;
        iVar3 = *(int *)(iVar2 + 4);
      }
    }
  }
  return iVar2;
}
