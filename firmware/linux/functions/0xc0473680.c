// 功能：按 mapping 读取 shmem 页：校验 mapping 类型后调用 shmem_getpage_gfp 并解锁返回页。
// 名称：shmem_read_mapping_page_gfp
// 地址：0xc0473680
// 组件：Linux
// 反编译器：Ghidra 12.2

int shmem_read_mapping_page_gfp(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int iStack_c;

  if ((undefined *)param_1[0xb] != &DAT_c06d1780) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04736ae);
    (*pcVar1)();
  }
  iVar2 = shmem_getpage_gfp_constprop_0(*param_1,param_2,&iStack_c,1,param_3,0);
  if (iVar2 == 0) {
    unlock_page(iStack_c);
    return iStack_c;
  }
  return iVar2;
}
