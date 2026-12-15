// 功能：FUSE 设备 write 入口：校验 iov_iter 方向与设备绑定，构造 fuse_copy_state 后调用 fuse_dev_do_write 处理守护进程应答。
// 名称：fuse_dev_write
// 地址：0xc04e0684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fuse_dev_write(int *param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint auStack_3c [2];
  uint *puStack_34;

  iVar3 = *(int *)(*param_1 + 0x78);
  if (iVar3 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar2 = *param_2;
    if ((uVar2 & 0xe) == 0) {
      __memzero(auStack_3c,0x2c);
      auStack_3c[0] = uVar2 & 0xe;
      puStack_34 = param_2;
      uVar1 = fuse_dev_do_write(iVar3,auStack_3c,param_2[2]);
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
