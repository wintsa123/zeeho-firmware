// 功能：释放页到 buddy 的慢路径：逐页检查坏状态、处理复合页拆分，遍历页块并调用 free_one_page 归还，更新计数。
// 名称：__free_pages_ok
// 地址：0xc0465f30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __free_pages_ok(uint *param_1,uint param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = _DAT_c08424f8;
  iVar6 = 0;
  if (param_2 != 0) {
    iVar5 = 1;
    iVar7 = 1 << (param_2 & 0xff);
    iVar6 = 0;
    uVar3 = (*param_1 & 0x7fff) >> 0xe;
    if (-1 < (int)(*param_1 << 0x11)) {
      uVar3 = param_1[5] & 1;
    }
    puVar2 = param_1;
    if (1 < iVar7) {
      do {
        puVar4 = puVar2 + 8;
        if (uVar3 != 0) {
          puVar2[9] = 0;
          puVar2[0xd] = 0;
        }
        if ((puVar2[0xb] == 0xffffffff) &&
           ((puVar2[9] == 0 && (*puVar4 & 0x18bce1) == 0) && puVar2[0xc] == 0)) {
          *puVar4 = *puVar4 & 0xffe00000;
        }
        else {
          iVar6 = iVar6 + 1;
          free_pages_check_bad(puVar4);
        }
        iVar5 = iVar5 + 1;
        puVar2 = puVar4;
      } while (iVar5 != iVar7);
    }
  }
  if ((param_1[1] & 3) != 0) {
    param_1[1] = 0;
  }
  if ((param_1[3] != 0xffffffff) ||
     (((*param_1 & 0x18bce1) != 0 || param_1[1] != 0) || param_1[4] != 0)) {
    iVar6 = iVar6 + 1;
    free_pages_check_bad(param_1);
  }
  if (iVar6 == 0) {
    uVar3 = *param_1;
    iVar6 = (int)param_1 - iVar1 >> 5;
    *param_1 = uVar3 & 0xffe00000;
    iVar1 = (int)uVar3 >> 0x1f;
    uVar3 = iVar6 - ((&DAT_c0833edc)[iVar1 * -0xb8] & 0xfffffc00);
    disableIRQinterrupts();
    free_one_page(&DAT_c0833eb8 + ((int)*param_1 >> 0x1f) * -0xb8,param_1,iVar6,param_2,
                  *(uint *)((&DAT_c0833ed8)[iVar1 * -0xb8] + (uVar3 >> 0xd) * 4) >>
                  ((uVar3 >> 10 & 7) * -4 + 0x1d & 0xff) & 7);
  }
  return;
}
