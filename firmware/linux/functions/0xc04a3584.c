// 功能：按 (sb, ino) 获取 inode：find_inode_fast 命中后等其 I_NEW 完成，未命中则 alloc_inode 新建、设 i_ino 并 insert_inode_locked，返回带 I_NEW 的 inode 供文件系统填充。
// 名称：iget_locked
// 地址：0xc04a3584
// 组件：Linux
// 反编译器：Ghidra 12.2

int iget_locked(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint extraout_r3;
  int iVar5;

  piVar1 = DAT_c08009c4;
  uVar4 = param_2 * param_1 ^ param_2 + 0x61c88647U >> 6;
  uVar4 = uVar4 ^ 0x61c88647 ^ uVar4;
  do {
    iVar2 = find_inode_fast(param_1,piVar1,param_2,uVar4,param_4);
    if (iVar2 == 0) {
      iVar3 = alloc_inode(param_1);
      if (iVar3 == 0) {
        return 0;
      }
      iVar2 = find_inode_fast(param_1,piVar1,param_2);
      if (iVar2 == 0) {
        *(int *)(iVar3 + 0x24) = param_2;
        *(undefined4 *)(iVar3 + 0x60) = 8;
        iVar2 = *piVar1;
        *(int *)(iVar3 + 0x78) = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = iVar3 + 0x78;
        }
        *piVar1 = iVar3 + 0x78;
        *(int **)(iVar3 + 0x7c) = piVar1;
        iVar5 = *(int *)(iVar3 + 0x1c);
        iVar2 = *(int *)(iVar5 + 0x2e8);
        *(int *)(iVar2 + 4) = iVar3 + 0x90;
        *(int *)(iVar3 + 0x90) = iVar2;
        *(int *)(iVar3 + 0x94) = iVar5 + 0x2e8;
        *(int *)(iVar5 + 0x2e8) = iVar3 + 0x90;
        return iVar3;
      }
      destroy_inode(iVar3);
    }
    if (*(int *)(iVar2 + 0x60) << 0x1c < 0) {
      out_of_line_wait_on_bit(iVar2 + 0x60,3,0xc06cd4e1,2);
    }
    if (*(int *)(iVar2 + 0x7c) != 0) {
      return iVar2;
    }
    iput(iVar2);
    uVar4 = extraout_r3;
  } while( true );
}
