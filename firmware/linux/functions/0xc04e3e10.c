// 功能：读取单个页：等待写回后申请请求，填入 FUSE_READ 的 opcode、文件句柄、页偏移与 4KB 长度并发送，用于 page cache 缺失页。
// 名称：fuse_do_readpage
// 地址：0xc04e3e10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_do_readpage(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 uStack_60;
  int aiStack_5c [10];
  int iStack_34;

  mmioset(aiStack_5c,0,0x34);
  uVar3 = param_2[2];
  uStack_60 = 1;
  iVar8 = *(int *)param_2[1];
  uVar7 = *(undefined4 *)(*(int *)(iVar8 + 0x1c) + 600);
  iStack_34 = param_1;
  fuse_wait_on_page_writeback(iVar8);
  uVar1 = fuse_get_req(uVar7,1);
  if (uVar1 < 0xfffff001) {
    uVar10 = fuse_get_attr_version(uVar7);
    *(undefined4 *)(uVar1 + 0xf8) = 1;
    *(byte *)(uVar1 + 0x80) = *(byte *)(uVar1 + 0x80) & 0xf9 | 6;
    **(int **)(uVar1 + 0xe0) = (int)param_2;
    **(undefined4 **)(uVar1 + 0xe4) = 0x1000;
    puVar9 = *(undefined4 **)(iStack_34 + 0x78);
    uVar4 = puVar9[4];
    uVar5 = puVar9[5];
    uVar2 = *puVar9;
    *(uint *)(uVar1 + 0xa8) = uVar3 << 0xc;
    *(uint *)(uVar1 + 0xac) = uVar3 >> 0x14;
    *(undefined4 *)(uVar1 + 0xb0) = 0x1000;
    *(undefined4 *)(uVar1 + 0xa0) = uVar4;
    *(undefined4 *)(uVar1 + 0xa4) = uVar5;
    uVar4 = *(undefined4 *)(iStack_34 + 0x1c);
    *(undefined4 *)(uVar1 + 0x2c) = 0xf;
    *(undefined4 *)(uVar1 + 0xc0) = uVar4;
    uVar4 = puVar9[6];
    uVar5 = puVar9[7];
    *(undefined4 *)(uVar1 + 0x88) = 0x1000;
    *(undefined4 *)(uVar1 + 0x38) = uVar4;
    *(undefined4 *)(uVar1 + 0x3c) = uVar5;
    *(undefined4 *)(uVar1 + 0x54) = 1;
    *(undefined4 *)(uVar1 + 0x84) = 1;
    *(byte *)(uVar1 + 0x80) = *(byte *)(uVar1 + 0x80) | 1;
    *(undefined4 *)(uVar1 + 0x58) = 0x28;
    *(uint *)(uVar1 + 0x5c) = uVar1 + 0xa0;
    if (aiStack_5c[0] == 0) {
      fuse_request_send(uVar2,uVar1);
      uVar3 = *(uint *)(uVar1 + 0x88);
    }
    else {
      uVar3 = fuse_async_req_send(uVar2,uVar1,0x1000,&uStack_60);
    }
    uVar6 = *(uint *)(uVar1 + 0x74);
    if (uVar6 == 0) {
      if (uVar3 < 0x1000) {
        fuse_short_read(uVar1,iVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      }
      disableIRQinterrupts();
      *param_2 = *param_2 | 8;
    }
    fuse_put_request(uVar7,uVar1);
    uVar1 = uVar6;
  }
  return uVar1;
}
