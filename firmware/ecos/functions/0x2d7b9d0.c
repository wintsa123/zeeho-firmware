// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7b926、FUN_ram_02d7b826、FUN_ram_02e6869e，使用字符串 "[CDDA_RIP]Rip tatal files size :[%d] kbytes "，并访问全局量 LAB_ram_02d7b9f6，根据条件分支处理。
// 名称：FUN_ram_02d7b9d0
// 地址：0x2d7b9d0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d7b9d0(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_gp;
  undefined2 local_2a;
  int local_28;
  int local_24;

  iVar4 = 0;
  iVar2 = *(int *)(unaff_gp + -0x1e1f4);
  local_28 = 0;
  local_24 = 0;
  local_2a = 0;
  uVar1 = *(undefined2 *)(iVar2 + 0x40);
  if (iVar2 == 0) {
    return 0xfffffffd;
  }
  *(undefined2 *)(iVar2 + 0x40) = 0xffff;
  iVar2 = 0;
LAB_ram_02d7b9f6:
  do {
    iVar3 = FUN_ram_02d7b926(&local_2a);
    if (iVar3 == 0) {
      *(undefined2 *)(*(int *)(unaff_gp + -0x1e1f4) + 0x40) = local_2a;
      iVar3 = FUN_ram_02d7b826(local_2a,&local_28,&local_24);
      if (iVar3 == 0) {
        iVar2 = iVar2 + local_28;
        iVar4 = iVar4 + local_24;
        goto LAB_ram_02d7b9f6;
      }
      iVar4 = -1;
      iVar2 = -1;
    }
    if (iVar3 == 0x10) {
      iVar3 = *(int *)(unaff_gp + -0x1e1f4);
      *(undefined2 *)(iVar3 + 0x40) = uVar1;
      if ((iVar2 == -1) || (iVar4 == -1)) {
        return 0xfffffff9;
      }
      *(int *)(iVar3 + 0x1ec) = iVar2;
      *(int *)(iVar3 + 0x1d8) = iVar4;
      FUN_ram_02e6869e("[CDDA_RIP]Rip tatal files size :[%d] kbytes\n",iVar2);
      FUN_ram_02e6869e("[CDDA_RIP]Rip track time len :[%d] second\n",iVar4);
      return 0;
    }
  } while( true );
}
