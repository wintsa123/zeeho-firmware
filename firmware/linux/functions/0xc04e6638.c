// 功能：FUSE writepages 入口：拦截坏 inode，分配回调上下文并调用 write_cache_pages 收集脏页，若积累了请求则发送，释放临时上下文和文件引用。
// 名称：fuse_writepages
// 地址：0xc04e6638
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fuse_writepages(undefined4 *param_1,undefined4 param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;

  uVar2 = *param_1;
  iStack_28 = is_bad_inode(uVar2);
  if (iStack_28 == 0) {
    iStack_24 = iStack_28;
    uStack_20 = uVar2;
    iStack_1c = kmem_cache_alloc(_DAT_c08424b0,0x2408040);
    if (iStack_1c == 0) {
      uVar2 = 0xfffffff4;
    }
    else {
      uVar2 = write_cache_pages(param_1,param_2,0xc04e66b9,&iStack_28);
      if (iStack_28 != 0) {
        if (*(int *)(iStack_28 + 0xf8) == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04e66a8);
          (*pcVar1)();
        }
        fuse_writepages_send(&iStack_28);
        uVar2 = 0;
      }
      if (iStack_24 != 0) {
        fuse_file_put(iStack_24,0);
      }
      kfree(iStack_1c);
    }
  }
  else {
    uVar2 = 0xfffffffb;
  }
  return uVar2;
}
