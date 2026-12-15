// 功能：提交异步写请求：检查文件可写（f_mode 位，否则 -EBADF）；f_op->aio_write 为空返回 -EINVAL；按是否向量 IO 用 import_single_range/import_iovec 导入用户缓冲；rw_verify_area(WRITE) 校验偏移与访问权限；置 kiocb 标志 0x40；若 inode 为块设备调用 __sb_start_write 开始写；调用 f_op->aio_write(kiocb, iov_iter)，返回码 -0x204 及 -0x202..-0x1fe 归一为 -EINTR，-0x211 直接返回，其余交给 aio_complete 记录完成事件；kfree 释放导入缓冲，返回 0
// 名称：aio_write
// 地址：0xc04bd550
// 组件：Linux
// 反编译器：Ghidra 12.2

int aio_write(aiocb *__aiocbp)

{
  int iVar1;
  int in_r1;
  int in_r2;
  int iVar2;
  undefined1 *puStack_74;
  undefined1 auStack_70 [8];
  undefined4 uStack_68;
  undefined1 auStack_58 [64];

  iVar2 = __aiocbp->aio_fildes;
  puStack_74 = auStack_58;
  if (-1 < *(int *)(iVar2 + 0x20) << 0x1e) {
    return -9;
  }
  if (*(int *)(*(int *)(iVar2 + 0x14) + 0x14) == 0) {
    return -0x16;
  }
  if (in_r2 == 0) {
    iVar1 = import_single_range(1,*(undefined4 *)(in_r1 + 0x18),*(undefined4 *)(in_r1 + 0x20),
                                puStack_74,auStack_70);
    if (iVar1 != 0) {
      return iVar1;
    }
    puStack_74 = (undefined1 *)0x0;
  }
  else {
    iVar1 = import_iovec(1,*(undefined4 *)(in_r1 + 0x18),*(undefined4 *)(in_r1 + 0x20),8,&puStack_74
                         ,auStack_70);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  iVar1 = rw_verify_area(1,iVar2,&__aiocbp->aio_reqprio,uStack_68);
  if (iVar1 == 0) {
    (__aiocbp->aio_sigevent).sigev_signo = (__aiocbp->aio_sigevent).sigev_signo | 0x40;
    if ((**(ushort **)(iVar2 + 0x10) & 0xf000) == 0x8000) {
      __sb_start_write(*(undefined4 *)(*(ushort **)(iVar2 + 0x10) + 0xe),1);
    }
    iVar2 = (**(code **)(*(int *)(iVar2 + 0x14) + 0x14))(__aiocbp,auStack_70);
    if (iVar2 == -0x204) {
      iVar2 = -4;
    }
    else if (iVar2 < -0x203) {
      if (iVar2 == -0x211) {
        iVar1 = -0x211;
        goto LAB_c04bd5e8;
      }
    }
    else if (iVar2 + 0x202U < 3) {
      iVar2 = -4;
    }
    aio_complete(__aiocbp,iVar2,0);
  }
LAB_c04bd5e8:
  kfree(puStack_74);
  return iVar1;
}
