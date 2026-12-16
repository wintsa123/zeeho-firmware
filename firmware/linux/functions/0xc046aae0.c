// 功能：初始化文件预读状态：从 backing_dev_info 读取 ra_pages 并设置预读窗口初值。
// 名称：file_ra_state_init
// 地址：0xc046aae0
// 组件：Linux
// 反编译器：Ghidra 12.2

void file_ra_state_init(int param_1,int *param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *param_2;
  if (iVar2 == 0) {
    puVar1 = &DAT_c0818a00;
  }
  else if (*(int *)(iVar2 + 0x1c) == DAT_c08009fc) {
    I_BDEV(iVar2);
    puVar1 = (undefined *)blk_get_backing_dev_info();
  }
  else {
    puVar1 = *(undefined **)(*(int *)(iVar2 + 0x1c) + 0x70);
  }
  uVar3 = *(undefined4 *)(puVar1 + 8);
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  return;
}
