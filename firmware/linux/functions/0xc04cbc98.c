// 功能：读取 /proc/kpageflags：按 8 字节对齐把 pos 解析为 PFN，逐页 pfn_valid 后取 struct page 调用 stable_page_flags，再 __put_user_8 写入 64 位标志；更新 *ppos，对齐错误返回 -EINVAL，用户拷贝失败返回 -EFAULT(-14)。
// 名称：kpageflags_read
// 地址：0xc04cbc98
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint kpageflags_read(undefined4 param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined1 auStack_a0 [128];

  uVar5 = *param_4;
  uVar6 = param_4[1];
  uVar4 = _DAT_c0842550 * 8 - uVar5;
  if (param_3 <= uVar4) {
    uVar4 = param_3;
  }
  if (((uVar4 | uVar5) & 7) != 0) {
    return 0xffffffea;
  }
  if (uVar4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar5 = uVar5 >> 3;
    iVar3 = param_2;
    do {
      iVar1 = pfn_valid(uVar5);
      iVar2 = 0;
      if (iVar1 != 0) {
        iVar2 = _DAT_c08424f8 + uVar5 * 0x20;
      }
      uVar7 = stable_page_flags(iVar2);
      iVar2 = __put_user_8(iVar3,*(int *)(((uint)(auStack_a0 + 0x80) & 0xffffe000) + 8) + -1,
                           (int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
      uVar5 = uVar5 + 1;
      if (iVar2 != 0) {
        uVar4 = *param_4;
        uVar5 = iVar3 - param_2;
        *param_4 = uVar4 + uVar5;
        param_4[1] = param_4[1] + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar4,uVar5);
        return 0xfffffff2;
      }
      _cond_resched();
      iVar3 = iVar3 + 8;
    } while (iVar3 != param_2 + uVar4);
    uVar4 = iVar3 - param_2;
    uVar5 = *param_4 + uVar4;
    uVar6 = param_4[1] + ((int)uVar4 >> 0x1f) + (uint)CARRY4(*param_4,uVar4);
  }
  *param_4 = uVar5;
  param_4[1] = uVar6;
  return uVar4;
}
