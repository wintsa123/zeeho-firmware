// 功能：把内核缓冲区内容复制到指定页面的页内偏移处：调用 mmiocpy 执行拷贝，偏移+长度越出 0x1000 页范围时 warn_slowpath_null 告警。
// 名称：memcpy_to_page
// 地址：0xc0538e38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void memcpy_to_page(int param_1,int param_2,void *param_3,size_t param_4)

{
  uint uVar1;
  int iVar2;
  size_t sStack_18;

  iVar2 = *(int *)(((uint)&sStack_18 & 0xffffe000) + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + 1;
  sStack_18 = param_4;
  mmiocpy((void *)((param_1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000 + param_2),param_3,param_4);
  uVar1 = (uint)&sStack_18 & 0xffffe000;
  iVar2 = *(int *)(uVar1 + 0xc);
  *(int *)(iVar2 + 0x468) = *(int *)(iVar2 + 0x468) + -1;
  if (*(int *)(*(int *)(uVar1 + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
    return;
  }
  return;
}
