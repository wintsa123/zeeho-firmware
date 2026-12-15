// 功能：通用连续扩展文件大小：调用 inode_newsize_ok(inode,size) 做块上限/Rlimit 校验；通过 pagecache_write_begin(...,NULL, mapping, size, 0, 0, &page, &fsdata) 取得目标页并写入结束 pagecache_write_end(...,size,0,0,page,fsdata)，若 write_end 返回正值则触发 BUG；返回错误码。
// 名称：generic_cont_expand_simple
// 地址：0xc04b0204
// 组件：Linux
// 反编译器：Ghidra 12.2

int generic_cont_expand_simple(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 auStack_1c [2];

  uVar2 = *(undefined4 *)(param_1 + 0x20);
  iVar1 = inode_newsize_ok();
  if (iVar1 == 0) {
    iVar1 = pagecache_write_begin(0,uVar2,param_3,param_4,0,3,&uStack_20,auStack_1c);
    if (iVar1 == 0) {
      iVar1 = pagecache_write_end(0,uVar2,param_3,param_4,0,0,uStack_20,auStack_1c[0]);
      if (0 < iVar1) {
                    /* WARNING: Subroutine does not return */
        set_bh_page_part_0();
      }
    }
  }
  return iVar1;
}
