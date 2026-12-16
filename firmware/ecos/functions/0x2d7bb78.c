// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d7511a、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]Device %s free size:%lld !! "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d7bb78
// 地址：0x2d7bb78
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7bb78(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int unaff_gp;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = 0;
  uVar2 = 0xfffffffd;
  if (*(int *)(unaff_gp + -0x1e1f4) != 0) {
    iVar1 = FUN_ram_02d7511a(*(int *)(unaff_gp + -0x1cd4) + 0xb8,0x2001,&local_20,4);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_ram_02d7511a(*(int *)(unaff_gp + -0x1cd4) + 0xb8,0x2041,&local_1c,4), iVar1 == 0
       )) {
      uVar3 = local_1c + local_20 * 0x400;
      FUN_ram_02e6869e("[CDDA_RIP]Device %s free size:%lld !!\n",*(int *)(unaff_gp + -0x1cd4) + 0xb8
                       ,uVar3,0);
      uVar2 = 0;
      if (uVar3 < *(uint *)(*(int *)(unaff_gp + -0x1e1f4) + 0x1ec)) {
        uVar2 = 0xfffffff6;
      }
    }
    else {
      FUN_ram_02e6869e("[CDDA_RIP]Get device free size error!\n");
      uVar2 = 0xfffffff9;
    }
  }
  return uVar2;
}
