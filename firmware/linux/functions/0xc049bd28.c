// 功能：释放 getname_flags/getname_kernel 返回的 filename：若名字指向 name->iname 则用临时缓冲回收，否则归还外部分配；处理 IS_ERR 与空指针。
// 名称：putname
// 地址：0xc049bd28
// 组件：Linux
// 反编译器：Ghidra 12.2

void putname(int *param_1)

{
  code *pcVar1;
  int iVar2;

  if (param_1[3] < 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc049bd68);
    (*pcVar1)();
  }
  iVar2 = param_1[3] + -1;
  param_1[3] = iVar2;
  if (iVar2 != 0) {
    return;
  }
  if ((int *)*param_1 == param_1 + 4) {
    kmem_cache_free(DAT_c08009b8,param_1);
    return;
  }
  kmem_cache_free(DAT_c08009b8);
  kfree(param_1);
  return;
}
